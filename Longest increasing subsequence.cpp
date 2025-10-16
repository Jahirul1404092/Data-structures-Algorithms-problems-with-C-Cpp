#include<iostream>
using namespace std;
int main(){
    int i,j,k,sum=0,n,max=1;
    int arr[50];
    int count[50];
    cout<<"Enter how much no. ";
    cin>>n;
    cout<<"Enter numbers:-"<<endl;
    for(i=0;i<n;i++){
        cin>>arr[i];
        count[i]=1;
    }
    for(i=0;i<n;i++){
        cout<<arr[i];
    }
    for(i=1;i<n;i++)
        for(j=0;j<i;j++){
            if(arr[j]<arr[i] && count[i]<1+count[j]){
                count[i]=1+count[j];
                if(count[i]>max){
                    max=count[i];
                }
            }
        }
        cout<<endl;
        cout<<"lcs is "<<max<<endl;

}
