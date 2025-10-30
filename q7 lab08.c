#include <stdio.h>
int main()
  {
    int rows=5,cols=5,students=0,empty=0;
    printf("Classroom Seating Chart:\n=========================\n(x = Student, o = Empty)\n\n");
    for(int i=0;i<rows;i++)
	  {
        printf("Row %d ",i+1);
        for(int j=0;j<cols;j++)
		 {
            if((i+j)%2==0)
			{
			  printf("x ");students++;}
              else{printf("o ");empty++;}
            }
        printf("\n");
     }
    printf("\nSummary:\nStudents seated: %d\nEmpty desks: %d\nTotal desks: %d\n",students,empty,rows*cols);
 }
