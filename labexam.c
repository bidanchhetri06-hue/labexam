#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#include "labexam.h"

//Q1

int sum_of_digits(const char* str) {


    int sum = 0;
    int i = 0;

    while (str[i] != '\0') {       

        if (str[i] >= '0' && str[i] <= '9') {   
            sum += str[i] - '0';                
        }

        i++;
    }

    return sum;
}



//Q2


int* map_to_new_array(const int* ar, int n, int(*foo)(int)) {
  
    int* ret = malloc(n * sizeof(int));  

    for (int i = 0; i < n; i++) {
        ret[i] = foo(ar[i]);              
    }

    return ret;
}




//Q3


int longest_seq(const int* ar, int n, int k) {
  

  int max = 0;
  int count = 0;

  for (int i = 0; i < n; i++) {

    if (ar[i] == k) {
      count++;

      if (count > max) {
        max = count;
      }

    } else {
      count = 0;
    }

  }

  return max;
}
