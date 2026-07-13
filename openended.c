#include<stdio.h>
#include<stdlib.h>

int searchInsert(int* nums, int numsSize, int target) {
    int left = 0, right = numsSize - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return left;
}
int main() {
    int nums[] = {1, 3, 5, 6};
    int target = 5;
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int result = searchInsert(nums, numsSize, target);
    printf("The target %d is at index: %d\n", target, result);
    return 0;
}

#include <stdio.h>

int bad;

int isBadVersion(int version)
{
    return version >= bad;
}

int firstBadVersion(int n)
{
    int l = 1, r = n;

    while (l < r)
    {
        int m = l + (r - l) / 2;

        if (isBadVersion(m))
            r = m;
        else
            l = m + 1;
    }

    return l;
}

int main()
{
    int n;

    printf("Enter total versions: ");
    scanf("%d", &n);

    printf("Enter first bad version: ");
    scanf("%d", &bad);

    printf("First Bad Version = %d", firstBadVersion(n));

    return 0;
}

#include <stdio.h>

void bubbleSort(int a[], int n)
{
    int i, j, t;

    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
}

int main()
{
    int n, k;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    bubbleSort(a, n);

    printf("%dth Largest Element = %d", k, a[n - k]);

    return 0;
}

#include <stdio.h>

void bubbleSort(int a[], int n)
{
    int i, j, t;

    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
}

int main()
{
    int n, m;
    int i = 0, j = 0, count = 0;

    printf("Enter number of children: ");
    scanf("%d", &n);

    int g[n];

    printf("Enter greed factors: ");
    for (int k = 0; k < n; k++)
        scanf("%d", &g[k]);

    printf("Enter number of cookies: ");
    scanf("%d", &m);

    int s[m];

    printf("Enter cookie sizes: ");
    for (int k = 0; k < m; k++)
        scanf("%d", &s[k]);

    bubbleSort(g, n);
    bubbleSort(s, m);

    while (i < n && j < m)
    {
        if (s[j] >= g[i])
        {
            count++;
            i++;
        }
        j++;
    }

    printf("Content Children = %d", count);

    return 0;
}

#include <stdio.h>

int main()
{
    int n, profit = 0;

    printf("Enter number of days: ");
    scanf("%d", &n);

    int price[n];

    printf("Enter prices: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &price[i]);

    for (int i = 1; i < n; i++)
    {
        if (price[i] > price[i - 1])
            profit += price[i] - price[i - 1];
    }

    printf("Maximum Profit = %d", profit);

    return 0;
}

#include <stdio.h>

int main()
{
    int n, reach = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++)
    {
        if (i > reach)
        {
            printf("Cannot Reach End");
            return 0;
        }

        if (i + a[i] > reach)
            reach = i + a[i];
    }

    printf("Can Reach End");

    return 0;
}

#include <stdio.h>

int climbStairs(int n)
{
    if (n <= 2)
        return n;

    int a = 1, b = 2, c;

    for (int i = 3; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main()
{
    int n;

    printf("Enter number of stairs: ");
    scanf("%d", &n);

    printf("Ways = %d", climbStairs(n));

    return 0;
}

#include <stdio.h>

int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int sum = a[0];
    int max = a[0];

    for (int i = 1; i < n; i++)
    {
        if (sum < 0)
            sum = 0;

        sum += a[i];

        if (sum > max)
            max = sum;
    }

    printf("Maximum Subarray Sum = %d", max);

    return 0;
}

#include <stdio.h>

int main()
{
    int n, amount;

    printf("Enter number of coins: ");
    scanf("%d", &n);

    int coins[n];

    printf("Enter coin values: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &coins[i]);

    printf("Enter amount: ");
    scanf("%d", &amount);

    int dp[10001];

    dp[0] = 0;

    for (int i = 1; i <= amount; i++)
        dp[i] = 10001;

    for (int i = 1; i <= amount; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (coins[j] <= i && dp[i - coins[j]] + 1 < dp[i])
                dp[i] = dp[i - coins[j]] + 1;
        }
    }

    if (dp[amount] == 10001)
        printf("-1");
    else
        printf("Minimum Coins = %d", dp[amount]);

    return 0;
}