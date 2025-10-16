#include<iostream>
using namespace std;
#include<stdio.h>
int arr[]={2,5,1,6,9,3,4,0};
int partition(int arr[],int low, int high)
{
    int pivot=arr[high];
    int i=(low-1);
    for(int j=low;j<=high-1;j++){
        if(arr[j]<=pivot)
        {
            i++;
            swap(&arr[i],&arr[j]);
        }
    }
    swap(&arr[i+1],&arr[high]);
    return(i+1);
}
void quickSort(int arr[],int low,int high){
if(low<high){
    int pi=partition(arr,low,high);
    quickSort(arr,low,pi-1);
    quickSort(arr,pi+1,high);
}
}
int main()
{
    low=0;
    high=7;
    quickSort(arr,low,high);

}
