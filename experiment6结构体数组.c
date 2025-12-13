#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int score[20];
    double FInalScore;
} Student;

int MaxValue(int a[],int n);
int MinValue(int a[],int n);
double MaxStudentScore(Student stu[],int n);
void InputStudentScores(Student stu[],int n,int m);

int main()
{
    int n,m;
    if (scanf("%d %d",&n,&m) != 2) return 1;
    Student *stu = malloc(n * sizeof(Student));
    if (!stu) return 1;
    InputStudentScores(stu,n,m);

    for(int i=0;i<n;i++)
    {
        stu[i].FInalScore = 0.0;
        for(int j=0;j<m;j++)
        {
            stu[i].FInalScore += stu[i].score[j];
        }
        stu[i].FInalScore -= MinValue(stu[i].score,m);
        stu[i].FInalScore -= MaxValue(stu[i].score,m);
        stu[i].FInalScore /= (m-2);
    }

    printf("%.2f\n",MaxStudentScore(stu,n));
    free(stu);
    return 0;
}

int MaxValue(int a[],int n)
{
    int max=a[0];
    for(int i=1;i<n;i++)
    {
        if(a[i]>max)
        max=a[i];
    }
    return max;
} 

int MinValue(int a[],int n)
{
    int min=a[0];
    for(int i=1;i<n;i++)
    {
        if(a[i]<min)
        min=a[i];
    }
    return min;
}

double MaxStudentScore(Student stu[],int n)
{
    double max=stu[0].FInalScore;
    for(int i=1;i<n;i++)
    {
        if(stu[i].FInalScore>max)
        max=stu[i].FInalScore;
    }
    return max;
}

void InputStudentScores(Student stu[],int n,int m)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if (scanf("%d", &stu[i].score[j]) != 1)
                stu[i].score[j] = 0;
        }
    }
}       
    
