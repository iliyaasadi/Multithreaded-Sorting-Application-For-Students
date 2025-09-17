//
//  Sorting.h
//  OS-Sorting
//
//  Created by Iliya on 6/25/1404 AP.
//

#ifndef SORTING_H
#define SORTING_H

typedef struct {
    int *arr;
    int left;
    int right;
} merge_sort_arguments;

typedef struct{
    int *sorted_arr;
    int *sorted_first;
    int *sorted_second;
} merge_first_and_second_half_of_main_arguments;

void merge_for_merge_sort(int *arr, int left, int middle, int right);
void *merge_sort(void *args);
void *merge_first_and_second_half_of_main_array(void *args);

#endif
