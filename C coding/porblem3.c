#include <stdio.h>

void reverse(int *arr, int L, int R) {
    int *left = arr + L;
    int *right = arr + R;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

void swap_ends(int *arr, int L, int R){
    int temp = *(arr+L);
    *(arr+L)=*(arr+R);
    *(arr+R)=temp;
}

void mirror(int *arr, int k, int n){
    int i=0;
    while(*(arr+(k+i))<n&&*(arr+(k-i))>=0){
        *(arr+k+i)=*(arr+(k-i-1));
        i++;
    }
}

void rotate_left(int *arr, int l, int r, int k){
    for(int i=0;i<k%(r-l+1);i++){
        int temp=*(arr+l);
        //*(arr+r)=*(arr+l);
        for(int j=l;j<r-1;j++){
            *(arr+j)=*(arr+(j+1));
        }
        *(arr+(r-1))=temp;
    }
}

void print(int n, int arr[n]){
    for(int i=0;i<n-1;i++){
        printf("%d ",arr[i]);
    }
    printf("%d",arr[n-1]);
}

int main(){
    int n, m, l, r, k;

    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    
    scanf("%d",&m);
    char opp[15];
    for(int i=0;i<m;i++){
        scanf("%s",&opp);
        if(opp[0]=='S'){
            scanf("%d %d",&l,&r);
            swap_ends(arr,l,r);
        }else if(opp[0]=='M'){
            scanf("%d",&k);
            mirror(arr,k,n);
        }else if(opp[0]=='R'&&opp[1]=='O'){
            scanf("%d %d %d",&l,&r,&k);
            rotate_left(arr,l,r,k);
        }else if(opp[0]=='R'&&opp[1]=='E'){
            scanf("%d %d",&l,&r);
            reverse(arr,l,r);
        }
    }
    print(n,arr);
}