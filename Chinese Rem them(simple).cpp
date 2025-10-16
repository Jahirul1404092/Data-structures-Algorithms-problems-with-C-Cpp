#include<iostream>
using namespace std;
#include<vector>
int findMinX(int num[],int rem[],int n){
    int x=1,i;
    while(1){
        for(i=0;i<n;i++){
            if(x%num[i]!=rem[i]){
                break;
            }
        }
        if(i==n){return x;}
        else{
            x++;
        }
    }
}

int main(){
    int num[] = {3, 4, 5};
    int rem[] = {2, 3, 1};
    int n = sizeof(num)/sizeof(num[0]);
    cout << "x is " << findMinX(num, rem, n);
    return 0;
}

