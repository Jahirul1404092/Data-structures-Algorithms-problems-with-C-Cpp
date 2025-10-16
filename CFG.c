#include<stdio.h>
int ninputs;
int dfa[20][20];
char c[20], string[20];
int check(char b,int d)
{
    int j;
    for(j=1; j<=ninputs; j++)
    {
        if(b==c[j])
        return(dfa[d][j]);
    }
    return -1;
}
int main()
{
    //freopen("input5.txt","r",stdin);
    int nstates, nfinals;
    int f[20];
    int i,j,s,final;
    printf("enter the number of states that your dfa consist of:");
    scanf("%d",&nstates);
    printf("enter the number of input symbol that dfa have:");
    scanf("%d",&ninputs);
    printf("\nenter input symbols\t");
    for(i=1; i<=ninputs; i++)
    {
        printf("\n%d input\t", i);
        getchar();
        scanf("%c",&c[i]);
    }
    printf("\nenter number of final states\t");
    scanf("%d",&nfinals);

    for(i=0;i<nfinals;i++)
    {
        printf("\nFinal state %d : q",i+1);
        scanf("%d",&f[i]);
    }
     printf("-----------------------------------------------------------------------\n");
     printf("define transition rule as (initial state, input symbol ) = final state");
     for(i=1; i<=nstates; i++)
     {
        for(j=1; j<=ninputs; j++)
        {
            printf("\n(q%d , %c ) = q",i,c[j]);
            scanf("%d",&dfa[i][j]);
        }
     }


     printf("\nEnter Input String to check..\n");
     while(scanf("%s",string)==1)
     {
         i=0;
         final=0;
         s=1;
         while(string[i]!='\0')
         {
            s=check(string[i++],s);
            if(s<0)
            break;
         }

        for(i=0 ;i<nfinals ;i++)
        {
            if(f[i]==s)
            final=1;
        }
        if(final==1)
            printf("valid string\n");

        else
            printf("invalid string\n");
    }
     return 0;
}
