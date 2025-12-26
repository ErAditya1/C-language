// WAP to create an structure of employe data  (demonstrate concept of structure)

#include<stdio.h>




void main(){
	// structure creation
	struct employee{
		int empid;
		char empName[50];
		float salary;
	};
	// structure varibale
	struct employee emp;
	
	printf("Enter employee id: ");
	scanf("%d",&emp.empid);
	
	// flush buffer
	fflush(stdin);
	printf("Enter employee name:");
	gets(emp.empName);
	printf("Enter employee salary:");
	scanf("%f",&emp.salary);
	
	printf("Employe Id: %d\n",emp.empid);
	printf("Employe Name: %s\n",emp.empName);
	printf("Employe Salary: %.2f",emp.salary);
	
	
}


