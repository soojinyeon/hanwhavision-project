#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
int solution(const char* str1, const char* str2) {
    int answer = 0;
    if (strstr(str1, str2) != NULL) {   
        answer = 1;
    } else {                           
        answer = 2;
    }
    return answer;
}