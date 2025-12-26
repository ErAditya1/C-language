// 7. WAP to create a structure 'student' with two data members 'rollno' and 'name'. 
//Now store and display student details

#include<stdio.h>
#include<stdlib.h>

void main(){
	
	struct student{
		int rollno;
		int name[50];
	};
	
	struct student st;
	
	printf("Enter student roll number:");
	scanf("%d",&st.rollno);
	fflush(stdin);
	printf("Enter student name:");
	gets(st.name);
	
	printf("Roll no: %d\n",st.rollno);
	printf("Name: %s",st.name);
	
	
}