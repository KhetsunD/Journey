#include <stdio.h>
int main(){
        int n, m, i;
        scanf("%d",&n);
        m=n;
        i=0;
        if(n==0){
            printf("0\n");
            return 0;
        }
        while(n!=0){
                n/=2;
                i++;
        }
        int arr[i];
        for(int j=0;j<i;j++){
                arr[j]=m%2;
                m/=2;
        }
        for(int j=i-1;j>=0;j--){
                printf("%d",arr[j]);
        }
        printf("\n");
        return 0;
}