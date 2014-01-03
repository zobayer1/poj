#include <cstdio>
#include <cstring>

unsigned dp[1<<11];

unsigned solve(int mask, int n) {
	if(dp[mask] != -1) return dp[mask];
	unsigned &ret = dp[mask]; ret = 0;
	for(int i = 1; i < (1<<n); i++) if(!(mask & i)) ret += solve(mask | i, n) + 1;
	return ret;
}

int main() {
	int test, cs, n;
	scanf("%d", &test);
	for(cs = 1; cs <= test; cs++) {
		memset(dp, -1, sizeof dp);
		scanf("%d", &n);
		printf("%d %d %u\n", cs, n, solve(0, n));
	}
	return 0;
}
