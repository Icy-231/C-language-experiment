#include<stdio.h>
void swap(int* a, int* b);
void transpose(int** p, int n);

void main() {
	int a[3][3] = { 1,2,3,4,5,6,7,8,9 };
	int* p[3] = { a[0],a[1],a[2] };
	int n = 3;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%d", *(*(p + i) + j));
		}printf("\n");
	}

	printf("\n");

	transpose(p, n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%d", *(*(p + i) + j));
		}printf("\n");
	}


}

void swap(int* a, int* b) {
	int temp;
	temp = *a;
	*a = *b;
	*b = temp;
}
void transpose(int** p, int n) {
	
	for (int i = 0; i < n; i++) {
		for (int j =i+1; j < n; j++) {
			swap(&(*(p + i))[j], &(*(p + j))[i]);
		}
	}

}