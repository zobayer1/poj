#include <cstdio>
#include <cstring>

void shuffle(int n, char *s, char *t) {
	for(int i = 0; i < n; i++) {
		t[i<<1] = s[n+i];
		t[(i<<1)+1] = s[i];
	}
	t[n<<1] = 0;
}

int main() {
	int test, cs, n, i;
	char s1[128], s2[128], s[256], t[256], temp[256];
	scanf("%d", &test);
	for(cs = 1; cs <= test; cs++) {
		scanf("%d %s %s %s", &n, s1, s2, t);
		strcpy(s, s1); strcpy(&s[n], s2);
		for(i = 1; i <= n+n; i++) {
			shuffle(n, s, temp);
			if(!strcmp(temp, t)) break;
			strcpy(s, temp);
		}
		printf("%d %d\n", cs, (i > n+n? -1 : i));
	}
	return 0;
}
