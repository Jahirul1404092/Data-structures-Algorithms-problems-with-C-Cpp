#include <bits/stdc++.h>
using namespace std;
const int N = 1000;

int G[N][N];

int main()
{
	int s,n = 0;
	int finalstate,last;

	scanf("%d%d\n", &s,&n);

	for (int i = 1; i <= n; ++i)
    {
		int u = 0;
		int v = 0;
		char c = ' ';
		scanf("%d %d %c\n", &u, &v, &c);
		//last = max(last, u);
		//last = max(last, v);

        G[u][int(c - 'a')] = v;
	}

    finalstate= s-1;
	char str[100];
	scanf("%s", str);

	int l = strlen(str);
	int state = 0;
	for (int i = 0; i < l; ++i) {
		state = G[state][int(str[i] - 'a')];
	}

	if (state == finalstate) 
		printf("String Accepted\n");
	else 
		printf("String NOT Accepted\n");

	return 0;
}