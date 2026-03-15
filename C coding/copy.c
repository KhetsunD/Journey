#include <stdio.h>
int main(){
    
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int count = 0;

    if(n<1||n>19){
        printf("please input a number between 1 and 19\n");
        main();   //this repeats to main until you give a proper input
        //this might cause a stack overflow if you keep inputting wrong values
        return 0;
    }

    printf("input your %dx%d array:\n",n,n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    
    for(int i=0;i<n;i++){
        int j = 0;
        while (j < n) {
            if (arr[i][j] == 1) {
                //a rectangle starts only at a cell that has water or boundary both above and to the left
                int top  = (i == 0) || (arr[i - 1][j] == 0);
                int side = (j == 0) || (arr[i][j - 1] == 0);

                if (top && side) {
                    //measuring the length along the row
                    int length = 0;
                    while (j + length < n && arr[i][j + length] == 1) 
                    length++;

                    //measuring the breadth along the column
                    int breadth = 0;
                    while (i + breadth < n && arr[i + breadth][j] == 1) 
                    breadth++;

                    //checking if all the cells in the length and breadth are actually 1
                    int check = 1;
                    for (int b = i; b < breadth && check; b++)
                        for (int l = j; l < length && check; l++)
                            if (arr[b][l] != 1) check = 0;

                    if (check) 
                    count++;  //counts the number of rectangle

                    //skipping past this rectangle’s length on this row to avoid re-checks
                    j += length;
                    continue;
                } else {
                    // Inside an already accounted rectangle: move right
                    j++;
                }
            } else {
                // Water: move right
                j++;
            }
        }
    }
    
    printf("%d\n", count);
    return 0;
}