#include<stdio.h>
#include<string.h>
union arr
{
	int a;
	char b[100];
	double c;

};
int main()
{

	union arr n;

	//n.a = 132456;
	//printf("%d\n", n.a);

	//n.c = 132.111;
	//printf("%lf\n", n.c);

	//strcpy(n.b, "123456");
	//printf("%s\n", n.b);

	//printf("%p\n", &(n.a));
	//printf("%p\n", &(n.b));
	//printf("%p\n", &(n.c));


	//printf("%zu\n", sizeof(n.c));
	//printf("%zu\n", sizeof(n.b));
	//printf("%zu\n", sizeof(n.a));
	//printf("%zu\n", sizeof(n));

	n.a = 123456;
	n.c = 132.11;
	/*printf("%d\n", n.a);*/
	printf("%lf\n", n.c);
	



}