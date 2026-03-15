#include <stdio.h>
void move(int n, int arr[n][n], int i, int j, int index,char str[]){
    if (i == n-1 && j == n-1){
        str[index] = '\0';
        printf("%s\n", str);
        return;
    }
    arr[i][j] = 1;
    if (i != 0 && arr[i-1][j] == 0){
        str[index] = 'U';
        move(n,arr,i-1,j,index+1,str);
    }
    if (i != n-1 && arr[i+1][j] == 0){
        
        str[index] = 'D';
        move(n,arr,i+1,j,index+1,str);
    }
    if (j != n-1 && arr[i][j+1] == 0){
        str[index] = 'R';
        move(n,arr,i,j+1,index+1,str);
    }
    if (j != 0 && arr[i][j-1] == 0){
        str[index] = 'L';
        move(n,arr,i,j-1,index+1,str);
    }
    arr[i][j] = 0;
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n][n];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &arr[i][j]);

    if (arr[0][0] == 1 || arr[n-1][n-1] == 1){
        printf("No path found\n");
        return 0;
    }
    char str[100];
    move(n,arr,0,0,0,str);
    return 0;
}

