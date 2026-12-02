#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int* solution(int n) {
    int* answer = (int*)malloc(sizeof(int) * 10);
    int idx = 0;                       

    for (int p = 2; p <= n; p++) {     
        if (n % p == 0) {              
            answer[idx] = p;
            idx++;
            while (n % p == 0) {      
                n = n / p;
            }
        }
    }
    return answer;
}