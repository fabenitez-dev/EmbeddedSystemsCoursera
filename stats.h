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
 * @file stats.h 
 * @brief Functions declarations
 *
 * <Add Extended Description Here>
 *
 * @author Francisco Alejandro Benitez
 * @date December - 2026
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/* Add Your Declarations and Function Comments here */ 

void print_statistics(unsigned char test[]);

/**
 * @brief prints results
 *
 * prints the statistics of an array including minimum, maximum, mean, and median.
 *
 * @param test Array
 *
 * @return no return
 */

 void print_array(unsigned char test[], int size);

 /**
 * @brief prints an array
 *
 * shows the array on screen
 *
 * @param test unsigned char - array to print
 * @param size int - array length
 * 
 * @return no return
 */

 float find_median(unsigned char test[], int size);

 /**
 * @brief calculates the median of the arrays values
 *
 * calculate the median of the array, first calls the sort_array() function
 * controls if the amount of array items is even-number or odd-number
 * then decides extract the median.
 * 
 * @param test unsigned char - array to calculate
 * @param size int - array size
 * 
 * @return float - the median of the array values
 */

 float find_mean(unsigned char test[], int size);

/**
 * @brief calculates the mean of the arrays values
 *
 * first adds the array values, then devides by the array size
 * 
 * @param test unsigned char - array to calculate
 * @param size int - array size
 * 
 * @return float - the mean of the array values
 */

int find_maximum(unsigned char test[], int size);

/**
 * @brief finds the maximum of the array values
 *
 * iterates the array items to extract the maximum
 * 
 * @param test unsigned char - array to iterate
 * @param size int - array size
 * 
 * @return int - the maximum value of the array
 */

int find_minimum(unsigned char test[], int size);

/**
 * @brief finds the minimum of the array values
 *
 * iterates the array items to extract the minimum
 * 
 * @param test unsigned char - array to iterate
 * @param size int - array size
 * 
 * @return int - the minimum value of the array
 */

void sort_array(unsigned char test[], int size);

/**
 * @brief sorts the array
 *
 * It receives the array by reference
 * compares values while extracts the max, puts it in first place. It makes this in n iterations
 * then it prints the results with print_array() function
 * 
 * @param test unsigned char - array to iterate
 * @param size int - array size
 * 
 * @return no return
 */

#endif //__STATS_H__