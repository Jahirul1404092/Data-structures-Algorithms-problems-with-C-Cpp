#include<iostream>
using namespace std;
#include<vector>
struct Point{
    int x;
    int y;
};

int orientation(Point p,Point q,Point r){
    int val=(q.y-p.y)*(r.x-q.x)-(q.x-p.x)*(r.y-q.y);
    //int val=((q.x-p.x)*(r.y-q.y))-((q.y-p.y)*(r.x-q.x));
    //int val=((p.y-r.y)*(p.x-q.x))-((p.y-q.y)*(p.x-r.x));
    if(val==0){return 0;}
    return (val>0)?1:-1;
}

void convexHull(Point points[], int n){
    if(n<3) return;
    vector<Point> hull;
    int l=0;
    for(int i=1;i<n;i++){
        if(points[i].x < points[l].x){
            l=i;
        }
    }
    int p=l,q;
    do{
        hull.push_back(points[p]);
        q=(p+1)%n;
        for(int i=0;i<n;i++){
            if(orientation(points[p],points[i],points[q])==-1){
                q=i;
            }
        }
            p=q;
    }while(p!=l);
    for(int i=0;i<hull.size();i++){
        cout<<"("<<hull[i].x<<", "<<hull[i].y<<")"<<endl;
    }
}


int main(){
    Point points[]={{0,3},{2,2},{1,1},{2,1},{3,0},{0,0},{3,3}};
    int n=sizeof(points)/sizeof(points[0]);
    convexHull(points,n);
    return 0;
}
