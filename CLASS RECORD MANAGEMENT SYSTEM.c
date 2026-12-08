#include <stdio.h>
#include <string.h>

#define N 10

void studentrecord(int grades[N], char name[N][20])
{
    int j = 1;
    for(int i = 0; i < N; i++)
    {
        printf("Student %d\n   name: ", j);
        scanf(" %19[^\n]", name[i]);
        printf("    grade: ");
        while (scanf("%d", &grades[i]) != 1 || grades[i] < 0 || grades[i] > 100)
            {
                while(getchar() != '\n');
                printf("\nInvalid grade!, TRY AGAIN: ");
            }
        printf("\n");
        j++;
    }
}

int findhighest(int grades[N])
{
    int Highest = grades[0];
    for(int i = 0; i < N; i++)
    {
        if(grades[i] > Highest) Highest = grades[i];
    }
    return Highest;
}

int findLowest(int grades[N])
{
    int lowest = grades[0];
    for(int i = 0; i < N; i++)
    {
        if(grades[i] < lowest) lowest = grades[i];
    }
    return lowest;
}

float findaverage(int grades[N])
{
    int sum = 0;
    for(int i = 0; i < N; i++)
    {
        sum += grades[i];
    }
    float average = (float)sum / N;
    return average;
}

void ranking(int grades[N], char names[N][20])
{
    int temp;
    char tempName[20];

    for(int i = 0; i < N - 1; i++)
    {
        for(int j = 0; j < N - i - 1; j++)
        {
            if(grades[j] < grades[j + 1])
            {
                temp = grades[j];
                grades[j] = grades[j + 1];
                grades[j + 1] = temp;

                strcpy(tempName, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], tempName);
            }
        }
    }
}

void display(int grades[N], char names[N][20])
{
    printf("===============Student Record==============\n");
    int j = 1;
    for(int i = 0; i < N; i++)
    {
        printf("Student %d\n", j);
        printf("    Name: %s\n", names[i]);
        printf("    Grade: %d\n", grades[i]);
        if(grades[i] >= 75)
            printf("Status--Passed--\n");
        else
            printf("Status--Failed--\n");
        j++;
    }
}
void Searchname(int grades[N], char names[N][20])
{
    int found = 0;
    int j = 1;
    char target[20];
    printf("Enter the name you want to search: ");
    scanf(" %19[^\n]", target);
    for(int i = 0; i < N; i++)
    {
        if(strcmp(target, names[i]) == 0)
        {
            if(grades[i] >= 75)
                printf("Student %d\n    Name: %s\n  Grade: %d\n Status--Passed--", j, names[i], grades[i]);

            else
                printf("Student %d\n    Name: %s\n  Grade: %d\n Status--Failed--", j, names[i], grades[i]);

            found++;
        }
        j++;
    }
    if(found == 0)
        printf("Student not found");

}

int main()
{
    int grades[N];
    char names[N][20];

    studentrecord(grades, names);
    display(grades, names);

    printf("\nHighest: %d\n", findhighest(grades));
    printf("Lowest: %d\n", findLowest(grades));
    printf("Average: %.2f\n", findaverage(grades));

    ranking(grades, names);
    printf("\n--------- RANKING (Highest to Lowest) ---------\n");
    display(grades, names);
    Searchname(grades, names);

    return 0;
}
