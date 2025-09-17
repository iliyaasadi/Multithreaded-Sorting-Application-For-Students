//
//  Sorting.h
//  OS-Sorting
//
//  Created by Iliya on 6/25/1404 AP.
//

#ifndef SORTING_H
#define SORTING_H

#define SIZE 10

typedef struct {
    int *arr;
    int left;
    int right;
} sort_arguments;

typedef struct {
    int *sorted_arr;
    int *sorted_first;
    int *sorted_second;
    int size_half;
} merge_arguments;

void *insertion_sort(void *args);
void *merge_halves(void *args);

#endif
