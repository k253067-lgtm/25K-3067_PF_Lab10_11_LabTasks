#include<stdio.h>
int linsearch(int *arr, int size, int target, int currentind);
int main(){
    int array[10]={5,4,2,1,7,8,9,0,3,6};
    int found= linsearch(array, 10, 0, 0);
    if (found==-1){
        printf("Element nit found\n");
    }else{
        printf("Found at array index: %d\n", found);
    }
    return 0;
}

int linsearch(int *arr, int size, int target, int currentind){
    if (currentind==size-1){
        return -1;
    }else if (arr[currentind]==target){
        return currentind;
    }else{
        return linsearch(arr, size, target, currentind+1);
    }
}
