#include<stdio.h>
int stringcompare(char str1,char str2){
    int i,j;
    for(i=0,j=0; (str1[i] !='\0') && (str2[j] != '\0'); i++,j++){
        if(str1[i]< str2[j]){
                return -1;
        }
        else if(str1[i]> str2[j]){
                return 1;

        }
    }
    if(strlen(str1)==strlen(str2)){
        return 0;
    }
    else if(strlen(str1)> strlen(str2)){
        return 1;

    }
 else if(strlen(str1)< strlen(str2)){
    return -1;
 }
}

int main()
{
    char arr1[100], arr2[100];
    scanf("%s",arr1);
    scanf("%s",arr2);
    int i;
    i= stringcompare(arr1,arr2);
    if(i == 0){
        printf("equal");
    }
    else{
        printf("not equal");
    }

}
