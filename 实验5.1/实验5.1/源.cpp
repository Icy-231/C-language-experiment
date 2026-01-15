#include <stdio.h>
void transpose(int a[3][3]);
 int b[3][3];

void transpose(int a[3][3]) {
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			b[j][i] = a[i][j];
		}
	}
}

int main() {
	//printf("请输入九个数 用逗号分隔\n");
	int a[3][3] = { 1,2,3,4,5,6,7,8,9 };
	transpose(a);

	printf("");
	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 3; j++) {
			printf("%d", b[i][j]);
		}
		printf("\n");
	}

	return 0;
}