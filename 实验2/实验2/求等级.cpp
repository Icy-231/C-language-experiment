#include <stdio.h>
int main()
{
	float chinese, math, english,sum;
	float average=0;

	printf("请依次输入语文，数学，英语成绩(用空格分隔)\n");
	scanf_s("%f %f %f", &chinese, &math, &english);
	sum = chinese + math + english;
	average = sum / 3;
	if (sum < 180) {
		printf("该学生的等级为\"F\"\n");
	}
	else {
		if (chinese < 60 || math < 60 || english < 60) {
			printf("该学生的等级为\"F\"\n");
		}
		else {
			switch ((int)average / 10) {
			case 10:	printf("该学生的等级为\"A\"\n"); break;
			case 9: 	printf("该学生的等级为\"A\"\n"); break;
			case 8: 	printf("该学生的等级为\"B\"\n"); break;
			case 7:	    printf("该学生的等级为\"C\"\n"); break;
			case 6:	    printf("该学生的等级为\"D\"\n"); break;
			}
		}
	}
	printf("该学生的平均分为%.2f",average);
	return 0;
}