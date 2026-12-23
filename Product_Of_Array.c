#include <stdio.h>
int main()
{
    int numsSize;
    scanf("%d", &numsSize);
    int nums[numsSize];
    for (int i = 0; i < numsSize; i++)
    {
        scanf("%d", &nums[i]);
    }
    int prod = 1;
    int ans[numsSize];
    for (int i = 0; i < numsSize; i++)
    {
        ans[i] = prod;
        prod *= nums[i];
    }

    prod = 1;
    for (int i = numsSize - 1; i >= 0; i--)
    {
        ans[i] *= prod;
        prod *= nums[i];
    }
    for (int i = 0; i < numsSize; i++)
    {
        printf("%d ", ans[i]);
    }
}