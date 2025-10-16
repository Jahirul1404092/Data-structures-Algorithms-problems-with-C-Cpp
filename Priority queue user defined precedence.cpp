#include<iostream>
using namespace std;
#include<queue>
/*
7
1 5
0 2
3 9
2 4
7 20
5 22
8 21
*/

struct Interval{
    int start;
    int end;
public:
    Interval(int _st, int _en){
        start = _st;
        end = _en;
    }
};

class cmpFunction{
public:
    int operator()(const Interval &a, const Interval &b){
        return a.start>b.start;
    }
};
int main(){
    int i, j,k,n,kth,x,s,e;
    cout<<"how many numbers? ";
    cin>>n;
    priority_queue <int , vector<Interval>, cmpFunction > pq; ///MAX_Heap
    cout<<"enter numbers: ";
    while(n--){
            cin>>s>>e;
        pq.push(Interval(s,e));
    }
    //cout<<"Enter the value of kth: ";
    //cin>>k;
    while(!pq.empty()){
        Interval ie=pq.top();
        cout<<ie.start<<" "<<ie.end<<endl;
        pq.pop();
    }

}


