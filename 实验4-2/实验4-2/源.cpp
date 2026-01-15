/*#include <stdio.h>
int main() {
	int a[80];
	int i, N;
	
	printf("您要输入几个字符\n");
	scanf_s("%d",&N);
	printf("请逐个字符输入原文\n");
	for (i = 0; i <= N; i++)
		scanf_s("%c", &a[i]);
	for (i = 0; i <= N; i++) {
		if (a[i] >= 'A' && a[i] <= 'Z') {
			a[i] = 156 - a[i];
			printf("%c", a[i]);
		}
		else if (a[i] >= 'a' && a[i] <= 'z') {
			a[i] = 220 - a[i];
			printf("%c", a[i]);
		}
		//printf("%c", a[i]);
		//printf(" ");
	}
	
	return 0;
}
*/

#include <stdio.h>
#include <string.h>

int main() {
	char code[100];
	printf("请输入密码电文：");
	fgets(code, 100, stdin); 
	code[strcspn(code, "\n")] = '\0';

	char origin[100];
	int i = 0;
	while (code[i] != '\0') {
		if (code[i] >= 'A' && code[i] <= 'Z') {
			origin[i] = 'Z' - (code[i] - 'A'); 
		}
		else if (code[i] >= 'a' && code[i] <= 'z') {
			origin[i] = 'z' - (code[i] - 'a'); 
		}
		else {
			origin[i] = code[i]; 
		}
		i++;
	}
	origin[i] = '\0'; 

	printf("密码：%s\n", code);
	printf("原文：%s\n", origin);
	return 0;
}