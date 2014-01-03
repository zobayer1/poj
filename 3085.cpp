#include <cstdio>

int main() {
	int test, cs, v, i;
	int c[4] = {25, 10, 5, 1}, a[4];
	scanf("%d", &test);
	for(cs = 1; cs <= test; cs++) {
		scanf("%d", &v);
		for(i = 0; i < 4; i++) {
			a[i] = v / c[i];
			v %= c[i];
		}
		printf("%d %d QUARTER(S), %d DIME(S), %d NICKEL(S), %d PENNY(S)\n", cs, a[0], a[1], a[2], a[3]);
	}
	return 0;
}
