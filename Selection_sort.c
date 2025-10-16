#include<stdio.h>
#define SIZE 10
int list[SIZE] = {1,8,4,6,0,3,5,2,7,9};
int main(){
        int i,j,small,pos;
        for(i=0;i<SIZE-1;i++){
                small=list[i+1];
            for(j=i+1;j<SIZE;j++){
                if(list[j]<small){
                    small=list[j];
                    pos=j;
                }
            }
            list[pos]=list[i];
            list[i]=small;

        }

        i=0;
        while(i<SIZE){
        printf("%d ",list[i]);
        i++;
    }
}
