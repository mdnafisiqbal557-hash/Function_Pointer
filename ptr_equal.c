// #include <stdio.h>
// int equal(int *arr1, int *arr2, int s1, int s2){
//     int isEqual = 0;
//     if (s1 != s2){
//         isEqual = 0;
//     }
//     else{
//         isEqual=1;
//         for (int i = 0; i < s1; i++){
//             if (*arr1 == *arr2){
//                 isEqual = 0;
//                 break;
//             }
//             arr1++;
//             arr2++;
//         }
//     }
//     if (isEqual == 1)
//         printf("Both arrays are same");
//     else
//         printf("Both arrays are not same");
// }
// int main(){
//     int arr1[5] = {1, 2, 9, 4, 5};
//     int arr2[5] = {1, 2, 3, 4, 5};
//     equal(arr1, arr2, 5, 5);
// }

#include<stdio.h>
int compare(int *arr1,int *arr2,int s1,int s2){
    if(s1!=s2){
        return 0;
    }
    for(int i=0;i<s1;i++){
        if(*arr1!=*arr2){
            return 0;
        }
        arr1++;
        arr2++;
    }
    return 1;
}
int main(){
    int arr1[5]={1,2,3,4,5};
    int arr2[5]={1,2,3,4,5};
    if(compare(arr1,arr2,5,5)==1){
        printf("Both arrays are same");
    }
    else{
        printf("Both arrays are not same");
    }
}