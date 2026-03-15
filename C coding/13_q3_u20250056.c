#include<stdio.h>
#include <limits.h>
int main(){
        int n;
        scanf("%d", &n);
        int arr[n];
        for(int i=0; i<n;i++)
                scanf("%d",&arr[i]);
        int max= INT_MIN;
        int min= INT_MAX;
        int sum=0;
        int abavg=0;
        float avg;
        for(int i=0; i<n;i++){
                if(max<arr[i])
                        max=arr[i];
                if(min>arr[i])
                        min=arr[i];
                sum+=arr[i];
        }
        avg=sum/n;
        for(int i=0;i<n;i++){
                if(arr[i]>avg)
                        abavg++;

        }
        printf("Maximum: %d\n",max);
        printf("Minimum: %d\n",min);
        printf("Sum: %d\n",sum);
        printf("Average: %.2f\n",avg);
        printf("Above average: %d\n", abavg);
}