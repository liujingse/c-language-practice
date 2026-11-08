#include <stdio.h>
int main() {
	int a, b;
	printf("请输入年份和月份:");
	scanf_s("%d%d", &a, &b);
	if (b > 12 || b < 1) {
		printf("输入月份错误：\n");
		return 0;
	}

	switch (b)
	{
	case 1: case 3: case 5: case 7: case 8: case 10: case 12:
		printf("该月有31天 \n");
		break;
	case 4: case 6: case 9: case 11:
		printf("该月有30天 \n");
		break;
	case 2:
		if (a % 4 == 0 && a % 100 != 0 || a % 400 == 0)
		{
			printf("该月有29天 \n");
		}
		else {
			printf("该月有28天 \n");
		}
		break;
	}
	return 0;
}