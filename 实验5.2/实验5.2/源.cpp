#include<stdio.h>

int fac(int n);

int main() {
	int n;
	long L;

	scanf_s("%d",&n);
	L = fac(n);
	printf("%d!=%ld\n",n,L);
	return 0;
}
int fac(int n) {
	long L;
	if (n == 1||n==0)
		return(1);
	L = n * fac(n - 1);
	return(L);
}