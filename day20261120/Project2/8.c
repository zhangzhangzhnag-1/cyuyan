#include<stdio.h>
#include<string.h>
int main()
{

	printf("请输入一个字符:\n");
	char str[1000];
	scanf_s("%s", str, sizeof(str));
	int bigcount = 0;
	int smallcount = 0;
	int numbercount = 0;
	for (int i = 0;i < strlen(str);i++)
	{

		char arr = str[i];
		if (arr > 'a' && arr < 'z')
		{
			smallcount++;
		}
		else if (arr > 'A' && arr < 'Z')
		{
			bigcount++;


		}
		else if (arr > '0' && arr < '9')
		{
			numbercount++;

		}

	}
	printf("小写字母个数:%d\n", smallcount);
	printf("大写字母个数:%d\n", bigcount);
	printf("数字字符个数:%d\n", numbercount);



}