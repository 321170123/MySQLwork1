#include <stdio.h>

#define N 10

struct Student
{
    int num;
    char name[50];
    float score[3];
    float average;
};

void input(struct Student students[])
{
    int i;
    int j;

    for (i = 0; i < N; i++)
    {
        scanf_s("%d", &students[i].num);

        scanf_s("%49s", students[i].name,
            (unsigned)sizeof(students[i].name));

        for (j = 0; j < 3; j++)
        {
            scanf_s("%f", &students[i].score[j]);
        }
    }
}

/* 计算个人平均分，并返回全班全部成绩的平均分 */
float calculate(struct Student students[])
{
    int i;
    int j;
    float sum;
    float total = 0;

    for (i = 0; i < N; i++)
    {
        sum = 0;

        for (j = 0; j < 3; j++)
        {
            sum += students[i].score[j];
        }

        students[i].average = sum / 3.0f;
        total += sum;
    }

    return total / (N * 3);
}

/* 返回平均分最高的学生下标 */
int findMax(struct Student students[])
{
    int i;
    int maxIndex = 0;

    for (i = 1; i < N; i++)
    {
        if (students[i].average > students[maxIndex].average)
        {
            maxIndex = i;
        }
    }

    return maxIndex;
}

int main(void)
{
    struct Student students[N];
    float classAverage;
    int maxIndex;
    int j;

    input(students);

    classAverage = calculate(students);
    maxIndex = findMax(students);

    printf("Class average: %.2f\n", classAverage);

    printf("Top student:\n");
    printf("%d %s", students[maxIndex].num,
        students[maxIndex].name);

    for (j = 0; j < 3; j++)
    {
        printf(" %.2f", students[maxIndex].score[j]);
    }

    printf("\nAverage: %.2f\n", students[maxIndex].average);

    return 0;
}