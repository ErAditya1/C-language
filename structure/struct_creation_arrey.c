// WAP to demonstrate arrey of structure variable

#include<stdio.h>
#include<stdlib.h>

struct employee{
	int empid;
	char empname[50];
	float salary;
};


	struct employee emp[3];

void main(){
	
	for(int i=0; i<3; i++){	
		printf("Enter employee id: ");
		scanf("%d",&emp[i].empid);
		fflush(stdin);
		printf("Enter employee name:");
		gets(emp[i].empname);
		printf("Enter employee salary:");
		scanf("%f",&emp[i].salary);
		
		
		printf("------\n");
	}
	
	printf("\n\n Employee Details\n\n");
	
	for(int i=0; i<3; i++){
		printf("Employee id: %d\n",emp[i].empid);
		printf("Employee name: %s\n",emp[i].empname);
		printf("Employee id: %.2f\n",emp[i].salary);
		
		printf("------\n");
	}
	
}