#include<stdio.h>
int main()
{
	char* arr[5] =
	{
		"zhangsan",
		"lisi",
		"wangwu",
		"zhaoliu",
		"tianqi"
	};
	for  (int i = 0; i < 5; i++)
	{
		char* p = arr[i];
		printf("%s\n",p);
	}
}