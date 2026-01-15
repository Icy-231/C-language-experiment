#include<stdio.h>

void ADD(float* p, int a, int b);
void SUB(float* p, int a, int b);
void MUL(float* p, int a, int b);
void DIR(float* p, int a, int b);

int main() {
	float y,t;
	int a = 20, b = 10;
	int i,flag=0;

	printf("20+10=\n");
	
	ADD(&y, 20, 10);
	for (i = 0; (i <= 3) && (flag == 0); i++) {
		scanf_s("%f", &t);
		if (t == y) {
			printf("You are right!\n");
			flag = 1;
		}
		else {
			printf("Try it again!\n");
		}
	}

	printf("The answer is %.2f\n\n",y);
	
	printf("20-10=\n");
	SUB(&y, 20, 10);
	printf("%.2f\n\n", y);

	printf("20*10=\n");
	MUL(&y, 20, 10);
	printf("%.2f\n\n", y);

	printf("20/10=\n");
	DIR(&y, 20, 10);
	printf("%.2f\n\n", y);




	return 0;
}

void ADD(float* p, int a, int b) {
	*p = a + b;
}
void SUB(float* p, int a,int b) {
	*p = a - b;
}
void MUL(float* p, int a, int b) {
	*p = a * b;
}
void DIR(float* p, int a, int b) {
	*p = a / b;
}
