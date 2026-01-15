/*#include<stdio.h>

struct StudentScore{
    char no[13];
    char name[20];
    float chinese, maths, english,total;
};

int main() {
    int i;
    struct StudentScore s1 s2;
     printf("输入第一个考生信息（学号 姓名 语文 数学 外语）：\n");
    for (i = 0; i < 12; i++)
        m.no[i] = getchar();
    m.no[12] = '\0';                           //学号
     printf("here!number is %s",m.no);

    for (i = 0; i < 19;i++)
        m.name[i] = getchar();
    m.name[19] = '\0';                        //姓名
    printf("here! name is %s", m.name);

    scanf_s("%f %f %f",&m.Chinese,&m.Maths,&m.English);
    printf("%f,%f,%f", m.Chinese, m.Maths, m.English);
}
*/
#include <stdio.h>
#include <string.h>

struct Student {
    char id[20];     
    char name[20];   
    int chinese;    
    int math;        
    int english;   
    int total;      
};

int main() {
    struct Student s1, s2, temp;

    printf("输入第一个考生信息（学号 姓名 语文 数学 外语）：\n");
    scanf_s("%s %s %d %d %d",
        s1.id, (unsigned)sizeof(s1.id), 
        s1.name, (unsigned)sizeof(s1.name),
        &s1.chinese, &s1.math, &s1.english);
    s1.total = s1.chinese + s1.math + s1.english;

    
    printf("输入第二个考生信息（学号 姓名 语文 数学 外语）：\n");
    scanf_s("%s %s %d %d %d",
        s2.id, (unsigned)sizeof(s2.id),
        s2.name, (unsigned)sizeof(s2.name),
        &s2.chinese, &s2.math, &s2.english);
    s2.total = s2.chinese + s2.math + s2.english;

    if (s1.total < s2.total) {
        temp = s1;
        s1 = s2;
        s2 = temp;
    }
    else if (s1.total == s2.total) {
        if (s1.chinese < s2.chinese) {
            temp = s1;
            s1 = s2;
            s2 = temp;
        }
        else if (s1.chinese == s2.chinese) {
            if (s1.math < s2.math) {
                temp = s1;
                s1 = s2;
                s2 = temp;
            }
            else if (s1.math == s2.math) {
                if (s1.english < s2.english) {
                    temp = s1;
                    s1 = s2;
                    s2 = temp;
                }
            }
        }
    }
    printf("\n排序后的考生信息：\n");
    printf("学号\t姓名\t语文\t数学\t外语\t总分\n");
    printf("%s\t%s\t%d\t%d\t%d\t%d\n", s1.id, s1.name, s1.chinese, s1.math, s1.english, s1.total);
    printf("%s\t%s\t%d\t%d\t%d\t%d\n", s2.id, s2.name, s2.chinese, s2.math, s2.english, s2.total);

    return 0;
}