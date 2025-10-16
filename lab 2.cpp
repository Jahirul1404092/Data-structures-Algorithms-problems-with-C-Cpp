#include<bits/stdc++.h>
using namespace std;
vector<string>keyword,op,var,num,fun,str,lex;
string s,t;
#define pb push_back
int is_key(string s){
	if(s=="int"||s=="float"||s=="double"||s=="return"||s=="if"||s=="else"||s=="for")
		return 1;
	else
		return 0;
}
void is_op(char x){
	t="";
	t+=x;

if(t=="+"||t=="-"||t=="*"||t=="/"||t=="%"||t=="="||t=="("||t==")"||t=="{"||t=="}"||t==";"||
t=="," || t=="++" )
	op.pb(t);

}
void is_num(char val){

	t="";
	if(val>='0'&&val<='9')
	{
		t+=val;
		num.pb(t);
	}


}
void is_fun(string s)
{
	t="";
	for(int j=0;j<s.size();j++)
	{
		t+=s[j];
		if(s[j]=='(')
		{
			t+=')';
			fun.pb(t);
			break;
		}
	}

}
void is_str(string s)
{	

	int f=0;
	for(int j=0;j<s.size();j++)
	{

		if(s[j]=='"'&& f==0)
		{
			t="";f=1;
			for(int k=j+1;k<s.size();k++)
			{
				if(s[k]=='"')
				break;
				t+=s[k];
			}
			str.pb(t);
		}
	}
}

int main()
{
	freopen("input2.txt","r",stdin);
	while(cin>>s) {
		lex.pb(s);
	}

	int sz=lex.size();

	for(int i=0;i<sz;i++)
	{
		s= lex[i];
		for(int j=0;j<s.size();j++)
		{
			is_op((char)s[j]);
			is_num((char)s[j]);
		}

		is_fun(s);
		is_str(s);

		if(is_key(s))
			keyword.pb(s);
	}
	printf("Key words : \n");
	for(int i = 0 ; i < keyword.size() ; i++)
		cout<<keyword[i]<<" , ";
	cout<<endl;
	printf("Number : \n");
	for(int i = 0 ; i < num.size() ; i++)
		cout<<num[i]<<" , ";
	cout<<endl;
	printf("Operator : \n");
	for(int i = 0 ; i < op.size() ; i++)
		cout<<op[i]<<" , ";
	cout<<endl;
	printf("Function : \n");
	for(int i = 0 ; i < fun.size() ; i++)
		cout<<fun[i]<<" , ";
	cout<<endl;

	cout<<endl;
	printf("String : \n");
	for(int i= 0 ; i < str.size() ; i++)
		cout<<str[i]<<" , ";
	cout<<endl;
	return 0;
}