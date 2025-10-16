#include<iostream>
using namespace std;
#include<queue>
int main(){
    int i, j,k,n,kth,x;
    cout<<"how many numbers? ";
    cin>>n;
    priority_queue <int , vector<int>, greater<int> > pq; ///MAX_Heap
    cout<<"enter numbers: ";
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

