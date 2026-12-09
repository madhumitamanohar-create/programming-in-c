#include <stdio.h>
#include <stdlib.h>
struct student{
int r_no;
char name[20];
char course[20];
float fees;
}
stud1={1,"Rahul","BCA",45000};
int main()
{
struct student stud1={1,"Rahul","BCA",45000};
printf("Roll no. %d\n",stud1.r_no);
printf("Name%s\n",stud1.name);
printf("course%s\n",stud1.course);
printf("fees%.2f\n",stud1.fees);
return 0;
}
