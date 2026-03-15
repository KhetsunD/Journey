#include <stdio.h>
#include <stdlib.h>

void check(int r, int c,int t,char arr[r][c][t]){
    for(int k=1;k<t;k++){
        for(int i=1;i<r-1;i++){//simulating the center part
            for(int j=1;j<c-1;j++){
                if(arr[i][j][k-1]=='.'&&(arr[i-1][j][k-1]=='x'||arr[i-1][j][k-1]=='y'||arr[i+1][j][k-1]=='x'||arr[i+1][j][k-1]=='y'||arr[i][j-1][k-1]=='x'||arr[i][j-1][k-1]=='y'||arr[i][j+1][k-1]=='x'||arr[i][j+1][k-1]=='y'))
                    arr[i][j][k]='x';
            }
        }
        for(int i=1;i<r-1;i++){//simulating top and bottom row without the extreme corners
            if(arr[i][0][k-1]=='.'&&(arr[i-1][0][k-1]=='x'||arr[i-1][0][k-1]=='y'||arr[i+1][0][k-1]=='x'||arr[i+1][0][k-1]=='y'||arr[i][1][k-1]=='x'||arr[i][1][k-1]=='y'))
                arr[i][0][k]='x';
            if(arr[i][c-1][k-1]=='.'&&(arr[i-1][c-1][k-1]=='x'||arr[i-1][c-1][k-1]=='y'||arr[i+1][c-1][k-1]=='x'||arr[i+1][c-1][k-1]=='y'||arr[i][c-2][k-1]=='x'||arr[i][c-2][k-1]=='y'))
                arr[i][c-1][k]='x';
        }
        for(int j=1;j<c-1;j++){//simulating right most and left most without the extreme corners
            if(arr[0][j][k-1]=='.'&&(arr[0][j-1][k-1]=='x'||arr[0][j-1][k-1]=='y'||arr[0][j+1][k-1]=='x'||arr[0][j+1][k-1]=='y'||arr[1][j][k-1]=='x'||arr[1][j][k-1]=='y'))
                arr[0][j][k]='x';
            if(arr[r-1][j][k-1]=='.'&&(arr[r-1][j-1][k-1]=='x'||arr[r-1][j-1][k-1]=='y'||arr[r-1][j+1][k-1]=='x'||arr[r-1][j+1][k-1]=='y'||arr[r-2][j][k-1]=='x'||arr[r-2][j][k-1]=='y'))
                arr[r-1][j][k]='x';
        }
        //simulating the extreme corners
        if(arr[0][0][k-1]=='.'&&(arr[0][1][k-1]=='x'||arr[0][1][k-1]=='y'||arr[1][0][k-1]=='x'||arr[1][0][k-1]=='y'))
            arr[0][0][k]='x';
        if(arr[r-1][0][k-1]=='.'&&(arr[r-1][1][k-1]=='x'||arr[r-1][1][k-1]=='y'||arr[r-2][0][k-1]=='x'||arr[r-2][0][k-1]=='y'))
            arr[r-1][0][k]='x';
        if(arr[r-1][c-1][k-1]=='.'&&(arr[r-1][c-2][k-1]=='x'||arr[r-1][c-2][k-1]=='y'||arr[r-2][c-1][k-1]=='x'||arr[r-2][c-1][k-1]=='y'))
            arr[r-1][c-1][k]='x';
        if(arr[0][c-1][k-1]=='.'&&(arr[0][c-2][k-1]=='x'||arr[0][c-2][k-1]=='y'||arr[1][c-1][k-1]=='x'||arr[1][c-1][k-1]=='y'))
            arr[0][c-1][k]='x';
        //x and y represent the first and second round of being infected.
        //similarly i,j and k represent the three rounds that they stay immune.
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(arr[i][j][k-1]=='x')
                    arr[i][j][k]='y';
                else if(arr[i][j][k-1]=='y')
                    arr[i][j][k]='i';
                else if(arr[i][j][k-1]=='i')
                    arr[i][j][k]='j';
                else if(arr[i][j][k-1]=='j')
                    arr[i][j][k]='k';
                else if(arr[i][j][k-1]=='k')
                    arr[i][j][k]='.';
            }
        }
    }
    
}

/*void print(int r, int c, int t, char arr[r][c][t]){//printing the last 2d array of the 3d array
    for(int i=0;i<r;i++){
        for(int j=0;j<c-1;j++){
            if(arr[i][j][t-1]=='x'||arr[i][j][t-1]=='y')//prints both x and y as 'X'
                printf("X ");
            if(arr[i][j][t-1]=='i'||arr[i][j][t-1]=='j'||arr[i][j][t-1]=='k')//prints both i,j and k as 'I'
                printf("I ");
            if(arr[i][j][t-1]=='.')//prints dot as dot
                printf(". ");
        }//making sure there isn't an extra space at the end.
        if(arr[i][c-1][t-1]=='x'||arr[i][c-1][t-1]=='y')
            printf("X\n");
        if(arr[i][c-1][t-1]=='i'||arr[i][c-1][t-1]=='j'||arr[i][c-1][t-1]=='k')
            printf("I\n");
        if(arr[i][c-1][t-1]=='.')
            printf(".\n");
    }
}*/
void print(int r, int c, int t, char arr[r][c][t]){//printing the last 2d array of the 3d array
    for(int i=0;i<r;i++){
        for(int j=0;j<c-1;j++){
            if(arr[i][j][t-1]=='x'||arr[i][j][t-1]=='y')//prints both x and y as 'X'
                printf("X ");
            if(arr[i][j][t-1]=='i'||arr[i][j][t-1]=='j'||arr[i][j][t-1]=='k')//prints both i,j and k as 'I'
                printf("I ");
            if(arr[i][j][t-1]=='.')//prints dot as dot
                printf(". ");
        }//making sure there isn't an extra space or extra line at the end.
        if(i<r-1){
            if(arr[i][c-1][t-1]=='x'||arr[i][c-1][t-1]=='y')
                printf("X\n");
            if(arr[i][c-1][t-1]=='i'||arr[i][c-1][t-1]=='j'||arr[i][c-1][t-1]=='k')
                printf("I\n");
            if(arr[i][c-1][t-1]=='.')
                printf(".\n");
        }else{
            if(arr[i][c-1][t-1]=='x'||arr[i][c-1][t-1]=='y')
                printf("X");
            if(arr[i][c-1][t-1]=='i'||arr[i][c-1][t-1]=='j'||arr[i][c-1][t-1]    =='k')
                printf("I");
            if(arr[i][c-1][t-1]=='.')
                printf(".");    
        }
    }
}
int main(){

    int r,c,n,t;
    scanf("%d %d",&r,&c);
    if(r<1||r>25||c<1||c>25)//checking the bounds
        return 0;
    
    scanf("%d",&n);
    if(n<0||n>r*c)//checking the bounds
        return 0;
    
    int infected[n][2];//for storing the coordinates of the infected cell
    for(int i=0; i<n;i++){
        scanf("%d",&infected[i][0]);
        if(infected[i][0]<0||infected[i][0]>=r)//checking if it exceeds the bounds
            return 0;
        
        scanf("%d",&infected[i][1]);
        if(infected[i][1]<0||infected[i][1]>=c)//checking if it exceeds the bounds
            return 0;
    }

    scanf("%d",&t);
    if(t<0||t>50)
        return 0;
    t=t+1;//since the first slide is used as the base, we need an extra array for the correct number of simulations
    
    char arr[r][c][t];
    for(int k=0;k<t;k++)
        for(int i=0;i<r;i++)
            for(int j=0;j<c;j++)
                arr[i][j][k]='.';//initializing all as '.'

    for(int i=0;i<n;i++)
        arr[infected[i][0]][infected[i][1]][0]='x';//filling the infected cells

    check(r,c,t,arr);
    print(r,c,t,arr);
    return 0;

}
