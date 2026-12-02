# include <stdio.h>
struct student{
int rollNo ;
char name[50] ;
float marks[3] ;
};

int main () {
struct student s;
float total = 0 , average ;
  printf("Enter roll no :") ;
  scanf("%d" , &s.rollNo) ;

  printf("ENter your name:") ;
scanf("%s" , &s.name[50]) ;

printf("Enter the marks:") ;
for(int i=1;i<=3;i++){

  scanf("%.2f" , &s.marks[i]) ;
  total+=s.marks[i] ;
}

average = total/3 ;

printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", s.rollNo);
    printf("Name       : %s\n", s.name);
    printf("Marks      : %.2f, %.2f, %.2f\n", s.marks[0], s.marks[1], s.marks[2]);
    printf("Total Marks: %.2f\n", total);
    printf("Average    : %.2f\n", average);
  

  
  return 0 ;
}
