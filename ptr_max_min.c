// #include <stdio.h>
// void maxmin(int *arr, int size) {
//     int max = *arr;
//     int min = *arr;
//     for (int i = 0; i < size; i++) {
//         if (max < arr[i]) max = arr[i];
//         if (min > arr[i]) min = arr[i];
//     }
//     printf("Max: %d\n", max);
//     printf("Min: %d\n", min);
// }
// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};
//     maxmin(arr, 5);
//     return 0;
// }

#include <stdio.h>
int findMaxMin(int *arr,int size,int *max,int *min){
    *max=*arr;
    *min=*arr;
    for(int i=0;i<size;i++){
        if(*arr>*max){
            *max=*arr;
        }
        if(*arr<*min){
            *min=*arr;
        }
        arr++;
    }
}
int main(){
    int arr[5]={1,2,3,4,5};
    int max,min;
    findMaxMin(arr,5,&max,&min);
    printf("Max: %d\nMin: %d",max,min);
    return 0;
}