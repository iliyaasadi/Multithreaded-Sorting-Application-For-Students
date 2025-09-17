//
//  main.c
//  OS-Sorting
//
//  Created by Iliya on 6/25/1404 AP.
//

//
//  main.c
//  OS-Sorting
//
//  Created by Iliya on 6/25/1404 AP.
//

#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>
#include "Sorting.h"

#define SIZE 10

int unsorted_array[SIZE];
int sorted_array[SIZE];


int main(void){
   
    printf("Enter %d numbers\n", SIZE);
   
    for (int i = 0; i < SIZE; ++i) {
        scanf("%d", &unsorted_array[i]);
    }
   
    int first_half_array[SIZE/2];
    int second_half_array[SIZE/2];
   
    for (int i = 0; i < SIZE/2; ++i) {
        first_half_array[i] = unsorted_array[i];
    }
    for (int i = SIZE/2; i < SIZE; ++i) {
        second_half_array[i - (SIZE/2)] = unsorted_array[i];
    }
   
    merge_sort_arguments *first_args = malloc(sizeof(merge_sort_arguments));
    first_args->arr = first_half_array;
    first_args->left = 0;
    first_args->right = (SIZE/2) - 1;
   
    merge_sort_arguments *second_args = malloc(sizeof(merge_sort_arguments));
    second_args->arr = second_half_array;
    second_args->left = 0;
    second_args->right = (SIZE/2) - 1;
   
   
    
    // TODO
    
    
    
    
   
    merge_first_and_second_half_of_main_arguments *merge_first_second = malloc(sizeof(merge_first_and_second_half_of_main_arguments));
    merge_first_second->sorted_arr = sorted_array;
    merge_first_second->sorted_first = first_half_array;
    merge_first_second->sorted_second = second_half_array;
   
    
    
    // TODO
    
    
    
    
   
   
    // TODO
    
    
    
    
}
