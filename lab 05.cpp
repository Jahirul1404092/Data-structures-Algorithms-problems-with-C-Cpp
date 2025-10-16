#include <bits/stdc++.h>

using namespace std;

const int N = 1000;

int G[N][N];

int main()
{
	int n = 0;
	int last = -1;
	scanf("%d\n", &n);

	for (int i = 1; i <= n; ++i) {
		int u = 0;
		int v = 0;
		char c = ' ';
		scanf("%d %d %c\n", &u, &v, &c);
		last = max(last, u);
		last = max(last, v);
        G[u][int(c - 'a')] = v;
	}

	char str[100];
	scanf("%s", str);

	int l = strlen(str);
	int state = 0;
	for (int i = 0; i < l; ++i) {
		state = G[state][int(str[i] - 'a')];
	}

	if (state == last) printf("String Accepted");
	else printf("String NOT Accepted");
	return 0;
}