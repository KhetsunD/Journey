#include <stdio.h>
void bubbleSort(int n,int arr[n][n],int x){
    int swapped;
    for(int i = 0; i < n - 1; i++) {
        swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[x][j] > arr[x][j+1]) {
                int temp = arr[x][j];
                arr[x][j] = arr[x][j+1];
                arr[x][j+1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0)
            break;
    }
}
void swapRows(int n,int A[n][n], int r1, int r2) {
    for (int j = 0; j < n; j++) {
        int temp = A[r1][j];
        A[r1][j] = A[r2][j];
        A[r2][j] = temp;
    }
}
void rowBubbleSort(int n,int *ptr[],int arr[n][n]){
    int swapped;
    for(int i = 0; i < n - 1; i++) {
        swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (*ptr+j < *ptr+(j + 1)) {
                swapRows(n,arr,j,j+1);
                swapped = 1;
            }
        }
        if (swapped == 0)
            break;
    }
}
void print(int n, int arr[n][n]){
    for(int i=0; i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int n;
    printf("input the number of rows your square matrix should have: ");
    scanf("%d",&n);
    printf("Matrix size: %dx%d\n", n, n);
    int arr[n][n];
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0; i<n;i++){
        bubbleSort(n,arr,i);
    }
    int *ptr[n];
    for(int i=0;i<n;i++){
        ptr[i]=&arr[i][0];
    }
    rowBubbleSort(n,ptr,arr);
    
    print(n,arr);
    return 0;
}