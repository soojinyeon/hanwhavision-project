#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int* solution(int arr[], size_t arr_len) {
    int total = 0;
    for (int i=0; i<arr_len; i++) {
        total += arr[i];
    }
    int* answer = (int*)malloc(sizeof(int)*total);
    
    int idx=0;
    for (int i=0; i<arr_len; i++ ) {
        for (int j=0; j<arr[i]; j++) {
            answer[idx] = arr[i];
            idx++;
        }
    }
    return answer;
}