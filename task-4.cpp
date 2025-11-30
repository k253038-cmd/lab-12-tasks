#include<stdio.h>
#include<stdlib.h>
main(){

int *sales;
int n;
int extradays;
int total;
printf("enter a number of days\n");
scanf("%d", &n);
sales=(int*)malloc(n*sizeof(int));
if(sales==NULL){
	printf(" memory allocation faild");
	return 1;
}
printf("enter  sales %d days\n", n);
for(int i=0; i<n; i++){
	scanf("%d", &sales[i]);
}
total=0;
for(int i=0; i<n; i++){
	total=total+sales[i]; // same as *(sales+i)
}
printf("the total sales of %d days is %d\n", n, total);

printf("enter a extra days:\n");
scanf("%d", &extradays);
sales=(int*)realloc(  sales, n+extradays*sizeof(int));
if(sales==NULL){
	printf(" memory allocation faild");
	return 1;
}
printf("enter a %d extra days:\n", extradays);
for(int i=n; i < n+extradays; i++){
	scanf("%d", &sales[i]);
}
for(int i=0; i<n+extradays; i++){
	total=total+sales[i];
}
printf("the extra days %d total is %d\n", extradays, total);
free(sales);

}

