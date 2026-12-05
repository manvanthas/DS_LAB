#include<stdio.h>
int binarysearch(int arr[],int n,int item){
    int low=0,high=n-1;
    while(low<=high){
        int mid =(low+high)/2;
        printf("%d\n",arr[mid]);
        if(arr[mid]==item){
            return mid;
        }else if(arr[mid]<item){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }
    return -1;
}



int main(){
    int N,item;
    scanf("%d",&N);
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<N-1;i++){
        for(int j=0;j<N-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;   
            }
        }
    }
    scanf("%d",&item);
    int index = binarysearch(arr,N,item);
    printf("%d\n",index);
    return 0;

}