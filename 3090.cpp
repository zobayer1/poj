#include <cstdio>

int table[1001];

int gcd(int a, int b) {
	while(b) b ^= a ^= b ^= a %= b;
	return a;
}

int main() {
	int i, j, n, test, cs;
	table[0] = 0, table[1] = 3;
	for(i = 2; i <= 1000; i++) {
		for(j = 1, n = 0; j < i; j++) n += (1==gcd(i, j));
		table[i] = table[i-1] + (n<<1);
	}
	scanf("%d", &test);
	for(cs = 1; cs <= test; cs++) {
		scanf("%d", &n);
		printf("%d %d %d\n", cs, n, table[n]);
	}
	return 0;
}
