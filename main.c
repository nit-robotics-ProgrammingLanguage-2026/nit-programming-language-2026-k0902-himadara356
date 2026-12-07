#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    double sum = 0;
    double data[NUM];
    double ans;
    
    /* TODO: 10個の整数を読み込み、平均値を計算して %.2f で表示 */
    scanf("%lf", &data[0]);
    sum += data[0];
    for (int i = 1; i < NUM; i++)
      {
    scanf(",%lf", &data[i]);
    sum  += data[i];
      }
    ans =sum/10;
    printf("%.2lf",ans);
    return 0;
}
