# include <iostream>
using namespace std ;

void insertion(int arr[],int n){
    for(int i=1;i<n;i++){
        int key=arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void selection(int arr[],int n){
    for(int i=0;i<n;i++){
        int min=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
    }
}

void bubble(int arr[],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }   
        }
    }
}

void merge(int arr[], int low, int high){
    int mid=(low+high)/2;
    
}

int main(){
    cout<<"how many elements would you like to input"<<endl;
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // ins(arr,n);
    // sel(arr,n);
    bubble(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    return 0;
}