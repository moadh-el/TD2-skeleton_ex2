#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sort.h"
#include "utils.h"

int main(void)
{
    // implement main here
    // create array example using malloc
    // use sorting algorithms and compare runtime

    clock_t start_ins, end_ins, start_select, end_select, start_bubble, end_bubble,
             start_merge, end_merge, start_quick, end_quick;
    int n = 1000; // size of the array
    int arr[n];

    for (int i =0; i < n; i++) {
        arr[i] = rand() % 10000; // fill array with random integers
    }
    start_ins = clock();
    insertion_sort(arr, n);
    end_ins = clock();
    double time_ins = ((double)(end_ins - start_ins)) / CLOCKS_PER_SEC;
    printf("time d'exicution insertion sort: %f seconds\n", time_ins);

    start_select = clock();
    selection_sort(arr, n);
    end_select = clock();
    double time_select = ((double)(end_select - start_select)) / CLOCKS_PER_SEC;
    printf("time d'exicution selection sort: %f seconds\n", time_select);


    start_bubble = clock();
    bubble_sort(arr, n);
    end_bubble = clock();   
    double time_bubble = ((double)(end_bubble - start_bubble)) / CLOCKS_PER_SEC;
    printf("time d'exicution bubble sort: %f seconds\n", time_bubble);


}
