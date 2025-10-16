#include<iostream>
#include<stdlib.h>
using namespace std;
int arr[]={2,5,1,6,9,3,4,0};
int partition2(int arr[],int low, int high)
{
    int temp;
    int pivot=arr[high];
    int i=(low-1);
    for(int j=low;j<=high-1;j++){
        if(arr[j]<=pivot)
        {
            i++;
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
            temp=arr[i+1];
            arr[i+1]=arr[high];
            arr[high]=temp;
    return(i+1);
}
void quickSort(int arr[],int low,int high){
if(low<high){
    int pi=partition2(arr,low,high);
    quickSort(arr,low,pi-1);
    quickSort(arr,pi+1,high);
}
}
int main()
{
    int low=0;
    int high=7;
    quickSort(arr,low,high);
    int i=0;
        while(i<8){
        cout<<arr[i];
        i++;}

}
