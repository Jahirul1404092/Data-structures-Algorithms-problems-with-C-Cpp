#include<iostream>
using namespace std;
#include<string.h>
int M[100][100];
char str1[100],str2[100];
char subseq[100];
int LCS(int i, int j){
    if(j>strlen(str1)){
        i++;
        j=1;
    }
    if(i>strlen(str2)){return 0;}

    if(str2[i-1]==str1[j-1]){
        M[i][j]=1+M[i-1][j-1];
    }
    else if(str1[i-1]!=str2[j-1]){
        M[i][j]=max(M[i-1][j],M[i][j-1]);
    }
    j++;
    LCS(i,j);
}
int main()
{

    int i,j,k,count=0,n,m,colsum=0,rowsum=0;
    cin>>str1;
    cin>>str2;
    n=strlen(str1);
    m=strlen(str2);
    for(i=0;i<=n;i++){
        M[0][i]=0;
    }
    for(i=0;i<=m;i++){
        M[i][0]=0;
    }
    LCS(1,1);
    for(int i=0;i<=m;i++){
        for(int j=0;j<=n;j++){
            cout<<M[i][j]<<"  ";
        }
        cout<<endl;
    }

    for(int i=0;i<=m;i++){
        colsum+=M[i][n];
    }
    for(int i=0;i<=n;i++){
        rowsum+=M[m][i];
    }
    int val=M[m][n];
        if(colsum>rowsum){
        for(int j=m;j>=0 ;j--){
            if(val!=M[j][n]){
                subseq[count]=str2[j];
                count++;
                val=M[j][n];
                if(val==0){
                    break;
                }
            }
        }
    }
    else{
    for(int j=n;j>=0 ;j--){
            if(val!=M[m][j]){
                subseq[count]=str1[j];
                count++;
                val=M[m][j];
                if(val==0){
                    break;
                }
            }
    }
    }


    cout<<endl;
    cout<<strrev(subseq)<<endl;


}
