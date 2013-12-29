#include <cstdio>
#include <cstring>
#include <vector>
using namespace std;

const int MAX = 5001;

int Stack[MAX], top;
int Index[MAX], Lowlink[MAX], Onstack[MAX];
int Component[MAX], Outdeg[MAX];
int idx, components;
vector< int > G[MAX];

void tarjan(int u) {
	int v, i, sz = G[u].size();
	Index[u] = Lowlink[u] = idx++;
	Stack[top++] = u;
	Onstack[u] = 1;
	for(i = 0; i < sz; i++) {
		v = G[u][i];
		if(Index[v]==-1) {
			tarjan(v);
			Lowlink[u] = min(Lowlink[u], Lowlink[v]);
		}
		else if(Onstack[v]) Lowlink[u] = min(Lowlink[u], Index[v]);
	}
	if(Lowlink[u] == Index[u]) {
		components++;
		do {
			v = Stack[--top];
			Onstack[v] = 0;
			Component[v] = components;
		} while(u != v);
	}
}

void findSCC(int n) {
	components = top = idx = 0;
	memset(Index, -1, sizeof Index);
	memset(Onstack, 0, sizeof Onstack);
	memset(Lowlink, 0x3f, sizeof Lowlink);
	for(int i = 1; i <= n; i++) if(Index[i]==-1) tarjan(i);
}

int main() {
	int n, e, i, u, v;
	//freopen("in.txt", "r", stdin);
	while(scanf("%d", &n) == 1 && n) {
		scanf("%d", &e);
		for(i = 1; i <= n; i++) G[i].clear();
		for(i = 0; i < e; i++) {
			scanf("%d %d", &u, &v);
			G[u].push_back(v);
		}
		findSCC(n);
		memset(Outdeg, 0, sizeof Outdeg);
		for(u = 1; u <= n; u++) {
			for(i = 0, e = G[u].size(); i < e; i++) {
				v = G[u][i];
				if(Component[u] != Component[v]) Outdeg[Component[u]]++;
			}
		}
		for(u = 1, v = 0; u <= n; u++) {
			if(Outdeg[Component[u]] == 0) {
				if(v) printf(" "); v++;
				printf("%d", u);
			}
		}
		printf("\n");
	}
	return 0;
}
