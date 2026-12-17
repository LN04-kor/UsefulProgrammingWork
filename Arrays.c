#include <stdio.h>
#include <stdlib.h>

//---------------------------------------------------
//this function need library stdlib.h(calloc)
//make 2D square array of size_x * size_y
//pls use free(arr) when you finish using the array
//if you don't, it will cause memory leak
//you can change arr name to whatever you want but don't forgot to change all arr literals
void *CreateArr(int size_x, int size_y) {
    if (size_x <= 0 || size_y <= 0) { //if size is less than or equal to 0, return NULL
        return NULL;
    }

    int (*arr)[size_x] = calloc(size_y, sizeof(*arr)); //array is all 0

    return arr;
}


//---------------------------------------------------