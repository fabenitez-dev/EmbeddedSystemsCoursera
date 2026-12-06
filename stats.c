/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file stats.c 
 * @brief main file, implementation of the statistical functions from Module 1
 *
 * @author Francisco Alejandro Benitez
 * @date December - 2026
 *
 */

#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

struct Statistics{
  int min;
  int max;
  float mean;
  float median;
};

void main() {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */

  print_array(test, SIZE);
  print_statistics(test);

}

/* Add other Implementation File Code Here */

void print_array(unsigned char test[], int size){

  const int ROW_ITEMS = 8; //rows of 8 items
  int col = 1;
  int item = 0;

  printf("Printing Array... %d elements\n", size);

  while (item <= size - 1){
    printf("[%02d]: %-3d  ", item + 1, test[item]);
    if (col == ROW_ITEMS){
      printf("\n");
      col = 1;
    } else col++;
    item++;
  }
  printf("\n");
}

void print_statistics(unsigned char test[SIZE]){

  /* loads the statistics calling the specific functions */
  struct Statistics prt_stats = {
    .max = find_maximum(test, SIZE),
    .min = find_minimum(test, SIZE),
    .mean = find_mean(test, SIZE),
    .median = find_median(test, SIZE)
  };

  /* prints formatted statistics */

  printf("Printing Statistics - %d Elements\n\n", SIZE);
  printf("Maximum: %d\n", prt_stats.max);
  printf("Minimum: %d\n", prt_stats.min);
  printf("Mean: %.2f\n", prt_stats.mean);
  printf("Median: %.2f\n", prt_stats.median);

}

float find_mean(unsigned char test[], int size){

  float total = 0;

  for (int i = 0; i < size; i++){
    total += test[i];
  }
  return total / size;
}

float find_median(unsigned char test[SIZE], int size){
  
  int odd_numb = (size % 2 == 0) ? 0 : 1;
  float median = 0.0;
  int position;
  unsigned char sorted[size]; // another array to be sorted

  /* makes a copy of the source array */
  for (int i = 0; i < size ; i++){
    sorted[i] = test[i];
  }
 
  /* invokes sort function with the copied array*/
  sort_array(sorted, size);

  /* extracts the median */
  if (odd_numb) {
    position = (size++ / 2) - 1;
    median = sorted[position];
  } else { // even-number
    position = (size / 2) - 1;
    median = (sorted[position] + sorted[position + 1]) / 2.00;
  }

  return median;
}

int find_maximum(unsigned char test[SIZE], int size){
  int max = test[0];

  for (int i = 1; i < size; i++){
    if (test[i] > max) max = test[i];
  }
  return max;
}

void sort_array(unsigned char sort[SIZE], int size){
  
  int aux;

  for (int step = 0; step < size-1; step++){
    for (int idx = step + 1; idx < size; idx++){
      if (sort[idx] > sort[step]){ // interchanges values
        aux = sort[idx];
        sort[idx] = sort[step];
        sort[step] = aux;
      }
    }
  }
  printf("Sorted...\n");
  print_array(sort, size);
}

int find_minimum(unsigned char test[SIZE], int size){
  int min = test[0];

  for (int i = 1; i < size; i++){
    if (test[i] < min) min = test[i];
  }
  return min;
}