#include <stdio.h>

void reverse(int *arr, int L, int R) {
    while (L < R) {//while left index is still less than right index it swaps the two values at those index using a temp
        int temp = *(arr+L);
        *(arr+L) = *(arr+R);
        *(arr+R) = temp;
        L++;
        R--;
    }
}

void swap_ends(int *arr, int L, int R){//simply swaps the value at the two given indices using a temp
    int temp = *(arr+L);
    *(arr+L)=*(arr+R);
    *(arr+R)=temp;
}

void mirror(int *arr, int k, int n){
        for(int i=0; k+i<n && k-i>0; i++){//while k+i and k-i-1 are both part of the array, the value at k+i becomes the value at K-i-1
            *(arr+(k+i))=*(arr+(k-i-1));
        }
}

void rotate_left(int *arr, int l, int r, int k){
    if(k!=0){// when k = 0, it remains unchanged
        for(int i=0;i<k%(r-l+1);i++){
            int temp=*(arr+r);//store the right most
            *(arr+r)=*(arr+l);//swap the left most with the right most one
            for(int j=l;j<r-1;j++){
                *(arr+j)=*(arr+(j+1));//move everything left by 1 till penultimate one
            }
            *(arr+(r-1))=temp;//put value of the right most into the penultimate one
        }
    }    
}

void print(int n, int arr[n]){
    for(int i=0;i<n-1;i++){
        printf("%d ",arr[i]);
    }
    printf("%d",arr[n-1]);//making sure there isn't an extra space in the end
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
        if(opp[0]=='S'){//since no other command starts with s, just compare the first character
            scanf("%d %d",&l,&r);
            swap_ends(arr,l,r);
        }else if(opp[0]=='M'){
            scanf("%d",&k);
            mirror(arr,k,n);
        }else if(opp[0]=='R'&&opp[1]=='O'){//since rotate and reverse both start with r we compare the second characters as well 
            scanf("%d %d %d",&l,&r,&k);
            rotate_left(arr,l,r,k);
        }else if(opp[0]=='R'&&opp[1]=='E'){
            scanf("%d %d",&l,&r);
            reverse(arr,l,r);
        }
    }
    print(n,arr);
}