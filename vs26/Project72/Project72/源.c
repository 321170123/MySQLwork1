#include <stdio.h>

struct Student
{
    int num;
    char name[50];
    float score[3];
};

void input(struct Student students[])
{
    int i;
    int j;

    for (i = 0; i < 5; i++)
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

void print(struct Student students[])
{
    int i;
    int j;

    for (i = 0; i < 5; i++)
    {
        printf("%d %s", students[i].num, students[i].name);

        for (j = 0; j < 3; j++)
        {
            printf(" %.2f", students[i].score[j]);
        }

        printf("\n");
    }
}

int main(void)
{
    struct Student students[5];

    input(students);
    print(students);

    return 0;
}