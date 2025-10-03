#include<stdio.h>
struct Student
{
    char stud_name[30];
    int roll_number;
    float percentage;
};                  // while defining structure

int main(){
    int i;
    struct Student stud_1[10];  // using struct keyword

    for (i = 0; i < 3; ++i) {
        printf("Enter details of student %d : \n",i+1);

        printf("Name : ");
        scanf("%s", stud_1[i].stud_name);

        printf("Roll Number : ");
        scanf("%d", &stud_1[i].roll_number);

        printf("Percentage : ");
        scanf("%f", &stud_1[i].percentage);

        printf("\n");

        printf("* Student %d Details *\n",i+1);
        printf("Name of the Student : %s\n", stud_1[i].stud_name);
        printf("Roll Number of the Student : %i\n", stud_1[i].roll_number);
        printf("Percentage of the Student : %f\n", stud_1[i].percentage);

        printf("\n");
    }
        printf("Enter the no. to find Student Details:");
        scanf("%d",&i);
        int j = i;

        printf("\n");

        struct Student fifthStudent;

        printf("* Student %d Details *\n",i+1);
        printf("Name of the Student : %s\n", stud_1[j].stud_name);
        printf("Roll Number of the Student : %i\n", stud_1[j].roll_number);
        printf("Percentage of the Student : %f\n", stud_1[j].percentage);

        printf("\n");

        printf("Enter the correct details :\n");
        printf("Name : ");
        scanf("%s", stud_1[j].stud_name);
        printf("Roll Number : ");
        scanf("%d", &stud_1[j].roll_number);
        printf("Percentage : ");
        scanf("%f", &stud_1[j].percentage);

        printf("\n");

    for ( i = 0; i < 3; i++)
    {
         printf("* Student %d Details *\n",i+1);
        printf("Name of the Student : %s\n", stud_1[i].stud_name);
        printf("Roll Number of the Student : %i\n", stud_1[i].roll_number);
        printf("Percentage of the Student : %f\n", stud_1[i].percentage);

        printf("\n");
    }
    return 0;
}
