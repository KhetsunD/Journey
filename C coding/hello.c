#include <stdio.h>
int main(){
    int a=5;
    int arr[a];
    int *ptr=arr;
    for(int i=0;i<a;i++){
        scanf("%d",&arr[i]);
    }
    printf("%d", arr[3]);
    return 0;
}