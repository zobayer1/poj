#include <cstdio>

int main() {
	int i, test, cs, n;
	int a[301];
	for(a[0] = 0, i = 1; i <= 300; i++) a[i] = ((i*(i+1)*(i+2))>>1) + a[i-1];
	scanf("%d", &test);
	for(cs = 1; cs <= test; cs++) {
		scanf("%d", &n);
		printf("%d %d %d\n", cs, n, a[n]);
	}
	return 0;
}
