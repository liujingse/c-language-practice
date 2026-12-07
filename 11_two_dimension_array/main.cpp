#include <stdio.h>
int main() {
    int a[3][7], b, c, max[3], num[3];
    printf("请输入三件商品一周销量");
    for (b = 0;b < 3;b++) {
        for (c = 0;c < 7;c++)
            scanf_s("%d", &a[b][c]);
    }
    for (b = 0;b < 3;b++) {
        for (c = 0;c < 7;c++)
            printf("%d ", a[b][c]);
        printf("\n");
    }
    max[0] = a[0][0];
    num[0] = 0;
    for (c = 1;c < 7;c++) {
        if (a[0][c] >= max[0])
        {
            max[0] = a[0][c];
            num[0] = c;
        }
    }
    max[1] = a[1][0];
    num[1] = 0;
    for (c = 1;c < 7;c++) {
        if (a[1][c] >= max[1])
        {
            max[1] = a[1][c];
            num[1] = c;
        }
    }
    max[2] = a[2][0];
    num[2] = 0;
    for (c = 1;c < 7;c++) {
        if (a[2][c] >= max[2]){
            
        
            max[2] = a[2][c];
            num[2] = c;
        }
    }
    printf("第一件商品一周最大销量为%d,发生在星期%d\n", max[0], num[0] + 1);
    printf("第二件商品一周最大销量为 % d, 发生在星期 % d\n", max[1], num[1] + 1);
    printf("第三件商品一周最大销量为 % d, 发生在星期 % d\n", max[2], num[2] + 1);
    
    return 0;
}