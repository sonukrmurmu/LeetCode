#include <stdio.h>
#include <limits.h>
int reverse(int x){
    int y=0;
    int r = 0;
    for(;x!=0;){
            r = x%10;
            x /= 10;
            if (y > INT_MAX / 10 || (y == INT_MAX / 10 && r > 7)) {
            return 0;
        }
        if (y < INT_MIN / 10 || (y == INT_MIN / 10 && r < -8)) {
            return 0;
        }
        y = (y*10)+r;
    }
    return y;
}

int main()
{
    int x = -123;
    printf("%d",reverse(x));
    return 0;
}
