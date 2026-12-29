#include <stdio.h>

int main(void)
{
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) return 0;

    int used[100] = {0};
    int collision = 0;
    int count = 0;
    /* TODO: n 個のキーを読み込み、k % m で衝突回数と使用バケット数を集計して出力 */
     for (int i = 0; i < n; i++)
    {
        int k;
        scanf("%d", &k);
        int h = k%m;
        if(used[h]==0)
        {
            used[h] = k;
            count = count + 1;
            
        }
        else
        {
            collision = collision + 1;
            
        }
        
    }
    printf("collisions=%d used=%d",collision,count);
    return 0;
}
