#include <stdio.h>

struct Student
{
    int num;
    char name[50];
    float score[3];
};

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
    int i;
    int j;

    for (i = 0; i < 5; i++)
    {
        if (scanf_s("%d", &students[i].num) != 1)
        {
            return 1;
        }

        if (scanf_s("%49s", students[i].name,
            (unsigned)sizeof(students[i].name)) != 1)
        {
            return 1;
        }

        for (j = 0; j < 3; j++)
        {
            if (scanf_s("%f", &students[i].score[j]) != 1)
            {
                return 1;
            }
        }
    }

    print(students);

    return 0;
}