#include <stdio.h>
#include <string.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    FILE *fp = fopen(fname, "r");
    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    struct data student;
    int has_record = 0;
    int best_sum = 0;
    char best_name[99] = "";

    while (fscanf(fp, "%d %98s %d %d",
                  &student.no, student.name, &student.e, &student.m) == 4)
    {
        int total = student.e + student.m;
        if (!has_record || total > best_sum)
        {
            has_record = 1;
            best_sum = total;
            strcpy(best_name, student.name);
        }
    }

    fclose(fp);

    if (!has_record)
    {
        printf("EMPTY\n");
    }
    else
    {
        printf("%s %d\n", best_name, best_sum);
    }

    return 0;
}