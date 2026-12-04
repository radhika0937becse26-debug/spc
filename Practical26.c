/*Structure with Date of Birth*/
#include<stdio.h>
struct student
{
    int rollno;
    char name[50];
    int dd,mm,yyyy;
};
int main()
{
    struct student s;
    scanf("%d%s%d%d%d",&s.rollno,s.name,&s.dd,&s.mm,&s.yyyy);

    printf("Roll No: %d\n",s.rollno);
    printf("Name: %s\n",s.name);
    printf("DOB: %02d/%02d/%d",s.dd,s.mm,s.yyyy);
    return 0;
}
