#include<bits/stdc++.h>
using namespace std;
string x,y,t;
map<string,vector<string> > m;
int n;
string cnt[110];
int loc[110];
int f=0;
int k=1;
stack<string> st;
void dfs(string s,int fn)
{
    cout<<s<<endl;
    if(s==t)
    {
        f=1;
        k=fn;
        return;
    }
    if(f==1) return;
    if(s.size()>t.size()*2) return;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]>='A'&&s[i]<='Z')
        {
            string a=s.substr(0,i);
            string b=s.substr(i+1);
            string chk="";
            chk+=s[i];
            for(int j=0;j<m[chk].size();j++)
            {
                string tmp="";
                if(a.size()!=0)tmp+=a;
                if(m[chk][j]!="e")tmp+=m[chk][j];
                if(b.size()!=0)tmp+=b;
                if(tmp.size()==0) return;
                cnt[k]=tmp;
                loc[k]=fn;
                int lol=k;
                k++;
                dfs(tmp,lol);
            }
            break;
        }
    }
}

main()
{
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>x>>y;
        m[x].push_back(y);
    }
    cin>>t;
    cnt[1]="S";
    loc[1]=-1;
    k++;
    dfs("S",1);
    if(f==1) cout<<"possible"<<endl;
    else cout<<"not possible"<<endl;
    //cout<<k<<" "<<loc[k]<<" "<<cnt[k]<<endl;
    //for(int i=0;i<k;i++)
    //{
     //   cout<<cnt[i]<< " "<<loc[i]<<endl;
    //}

}

