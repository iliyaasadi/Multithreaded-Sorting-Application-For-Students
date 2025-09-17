//
//  main.c
//  OS-Sorting
//
//  Created by Iliya on 6/25/1404 AP.
//


#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>
#include "sorting.h"

int unsorted_array[SIZE];
int sorted_array[SIZE];

int main(void) {
    printf("Enter %d numbers\n", SIZE);

    for (int i = 0; i < SIZE; ++i) {
        if (scanf("%d", &unsorted_array[i]) != 1) {
            printf("Invalid input. Exiting.\n");
            return 1;
        }
    }

    
    int first_half_array[SIZE/2];
    int second_half_array[SIZE/2];

    for (int i = 0; i < SIZE/2; ++i) {
        first_half_array[i] = unsorted_array[i];
    }
    for (int i = SIZE/2; i < SIZE; ++i) {
        second_half_array[i - (SIZE/2)] = unsorted_array[i];
    }


    sort_arguments *first_args = malloc(sizeof(sort_arguments));
    first_args->arr = first_half_array;
    first_args->left = 0;
    first_args->right = (SIZE/2) - 1;

    sort_arguments *second_args = malloc(sizeof(sort_arguments));
    second_args->arr = second_half_array;
    second_args->left = 0;
    second_args->right = (SIZE/2) - 1;

    
    // Define 2 threads, Create 2 threads for sorting first and second part, Join threads
    // TODO
   
   

    merge_arguments *merge_args = malloc(sizeof(merge_arguments));
    merge_args->sorted_arr = sorted_array;
    merge_args->sorted_first = first_half_array;
    merge_args->sorted_second = second_half_array;
    merge_args->size_half = SIZE/2;

    
    // Define a thread, Create a thread to merge these 2 sorted parts, Join
    // TODO
    
    
    // Print sorted array in parent thread( main thread) which is in main()
    // TODO


    return 0;
}
