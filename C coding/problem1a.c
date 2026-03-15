#include <stdio.h>
int count(int n,int arr[n][n]){
    int count = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if (arr[i][j] == 1) {
                //a rectangle starts only at a cell that has water or boundary both above and to the left
                int top  = (i == 0) || (arr[i - 1][j] == 0);
                int side = (j == 0) || (arr[i][j - 1] == 0);
                //counts the number of rectangle
                if (top && side)
                    count++;  
            }
        }
    }
    return count;
}

int main(){
    
    int n;
    scanf("%d",&n);
    
    if(n<1||n>19)
        return 0;

    int arr[n][n];

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&arr[i][j]);
    
    printf("%d",count(n,arr));
    return 0;
}