#include<iostream>
#include<stdio.h>
#include<ctype.h>
#include<string.h>
using namespace std;
int hashing(string str)
{
    int n=0,i=0;
    while(str[i]!='\0'){
    str[i]=toupper(str[i]);
    n+=str[i];
        i++;
    }
    n=n*3;
    n=n+9;
    return n;
}
int main(){
    string arr[10000];
    int n;
    string str;
    cin>>str;
    n=hashing(str);
    arr[n]=str;
    cout<<arr[n];
    int i=10000;
    while(i--){
        cout<<arr[i]<<endl;
    }

}
