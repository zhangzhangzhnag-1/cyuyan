#include<stdio.h>

typedef struct
{
	char name[100];
	int blood;
	double track;
	int dense;

}m;


int main()
{
	m st1 = {"xiaomi",100,200,300};
	m st2 = {"huawei",200,300,400};
	m st3= {"apple",300,400,500};

	m arr[3] = {st1,st2,st3};

	for (int i = 0;i < 3;i++)
	{
		m temp = arr[i];
		printf("手机的信息为:\n名字:%s\n血量:%d\n轨迹:%lf\n密度:%d\n", temp.name, temp.blood, temp.track, temp.dense);
	}


}