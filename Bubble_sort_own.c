#include<stdio.h>
#define SIZE 10
int list[SIZE] = {1,8,4,6,0,3,5,2,7,9};
int main(){
    int limit=SIZE,l,temp;
    int i=0;
    printf(" Input Array: ");
    while(i<SIZE){
        printf("%d ",list[i]);
        i++;
    }
        printf("\n");
    while(limit--){
        for(l=0;l<limit;l++){
            if(list[l]>list[l+1]){
                temp=list[l];
                list[l]=list[l+1];
                list[l+1]=temp;
            }
        }
    }

    i=0;
    printf("Output Array: ");
    while(i<SIZE){
        printf("%d ",list[i]);
        i++;
    }
        printf("\n");
}
