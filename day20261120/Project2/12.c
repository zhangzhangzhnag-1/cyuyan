//#include<stdio.h>
//#include<string.h>
//struct message
//{
//	char phone[100];
//	char mail[100];
//};
//
//
//struct student
//{
//	char name[100];
//	int age;
//	char sex;
//	struct message msg;
//};
//
//int main()
//{
//	struct student stu;
//	strcpy(stu.name, "小试试");
//	stu.age = 15;
//	stu.sex='F';
//	strcpy(stu.msg.phone, "13456879");
//	strcpy(stu.msg.mail, "123456879");
//
//	printf("他的名字是:%s\n", stu.name);
//	printf("他的年龄是:%d\n", stu.age);
//	printf("他的性别是:%c\n", stu.sex);
//	printf("手机号码是:%s\n", stu.msg.phone);
//	printf("邮件是:%s\n", stu.msg.mail);
//
//	struct student stu2 = { "lisi",18,'F',{ "132465","98774865" } };
//	printf("他的名字是:%s\n", stu2.name);
//	printf("他的年龄是:%d\n", stu2.age);
//	printf("他的性别是:%c\n", stu2.sex);
//	printf("手机号码是:%s\n", stu2.msg.phone);
//	printf("邮件是:%s\n", stu2.msg.mail);
//
//
//}