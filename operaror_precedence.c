#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<math.h>
int calculate(int x,int y,char op)
{
    int result;
    if(op=='^')
    result=pow(x,y);
    else if(op=='*')
    result=x*y;
    else if(op=='/')
    result=x/y;
    else if(op=='+')
    result=x+y;
    else if(op=='-')
    result=x-y;
    return result;
}
int isup(char stktop,char c)
{
    int preced[]={ 5,4,4,2,2},n1,n2,i;
    char ope[6]={'^','*','/','+','-'};
    for(i=0;i<5;i++)
    if(ope[i]==stktop)
    {
        n1=preced[i];
        break;
    }
    for(i=0;i<5;i++)
    if(ope[i]==c)
    {
        n2=preced[i];
        break;
    }
    if(n1>=n2)
    return 1;
    else
    return 0;
}
main()
{
    long int num_stack[100],top=-1,optop=-1,i,l,x,y,tin;
    char s[500],temp[15],operator_stack[100];
    scanf("%s",s);
    l=strlen(s);
    tin=0;
    for(i=0;i<l;i++)
    {
        if(isdigit(s[i]))
        {
            temp[tin++]=s[i];
            if(!isdigit(s[i+1]) || s[i+1]=='\0')
            {
                temp[tin]='\0';
                num_stack[++top]=atoi(temp);
                tin=0;
            }
        }
        else
        {
            while(optop!=-1 && isup(operator_stack[optop],s[i]))
            {
                y=num_stack[top--];
                x=num_stack[top];
                num_stack[top]=calculate(x,y,operator_stack[optop--]);
            }
            operator_stack[++optop]=s[i];
        }
     }
    while(optop!=-1)
    {
        y=num_stack[top--];
        x=num_stack[top];
        num_stack[top]=calculate(x,y,operator_stack[optop--]);

    }
    printf("result=%d\n",num_stack[top]);
    return 0;
}
