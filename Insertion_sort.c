#include<stdio.h>
#define SIZE 16
int list[SIZE] = {1,8,4,6,0,3,5,2,7,9,8,4,3,0,2,6};
int main(){
        int moving_value;
        int position,i;
        for(position=1;position<SIZE;position++){

            if(list[position]<list[position-1]){
                moving_value=list[position];
                while(position>0 && list[position-1]>moving_value){
                    list[position]=list[position-1];
                    position--;
                }
            list[position]=moving_value;
            }


        }
        i=0;
        while(i<SIZE){
        printf("%d ",list[i]);
        i++;
    }
}
