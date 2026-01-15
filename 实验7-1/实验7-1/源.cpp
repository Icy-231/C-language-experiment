#include<stdio.h>
#include<string.h>
void copy(char* p,char*dest);


int main() {

	char a[20] = { '1','2','3'}, b[20] = {'1','2','3'};
	int n,m;

	printf("请输入一串字符\n");

	fgets(a, sizeof(a), stdin);
	a[strcspn(a, "\n")] = '\0';

	n = strlen(a);
	printf("该字符串的个数为%d\n",n);
	for (n = 0; a[n] != '\0'; n++)
		printf("%c", a[n]);
	printf("\n");

	printf("请输入m的值（m<%d）\n",n);
	scanf_s("%d",&m);
	copy(&a[m],b);

	for (n = 0; b[n] != '\0'; n++)
		printf("%c",b[n]);

	return 0;
}
void copy(char *p,char*dest) {
	//char b[20];
	strcpy_s(dest,20,p);
	

}