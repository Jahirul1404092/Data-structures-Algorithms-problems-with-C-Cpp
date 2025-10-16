#include<iostream>
using namespace std;
#include<queue>
int main(){
    int i, j,k,n,kth,x;
    cout<<"how many numbers? ";
    cin>>n;
    priority_queue <int> pq; ///Max_Heap
    //priority_queue <int , vector<int>, less<int> > pq;
    cout<<"enter number: ";
    while(n--){
            cin>>x;
        pq.push(x);
    }
    cout<<"Enter the value of kth: ";
    cin>>k;
    while(k--){
        kth=pq.top();
        pq.pop();
    }
    cout<<"Kth is "<<kth<<endl;

}
/*
7
12 3 0 1 8 9 28
2
*/
