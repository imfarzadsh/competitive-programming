/*
 * Problem Name: 1746 - Array Description
 * Problem Link: https://cses.fi/problemset/task/1746
 * Platform:     CSES
 * Difficulty:   Medium 
 * Topics:       Dynamic Programming, Counting Paths / Grid DP
 * 
 * Time Complexity:  O(n * m)
 * Space Complexity: O(n * m)
 */

#include <bits/stdc++.h>
using namespace std;

// Modulo constant to prevent integer overflow as required by the problem
// ثابت پیمانه برای جلوگیری از سرریز اعداد صحیح طبق صورت مسئله
const int MOD = 1e9 + 7;

// dp[i][j] stores the number of valid prefixes of length i+1 ending with value j
// آرایه dp[i][j] تعداد پیشوندهای معتبر به طول i+1 که به مقدار j ختم می‌شوند را نگه می‌دارد
int dp[100005][102];

int main() {
    
    // Fast I/O for competitive programming
    // بهینه سرعت سازی ورودی و خروجی برای مسابقات برنامه نویسی
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // n is the array size, and m is the upper bound for array values [1, m]
    // متغیر n اندازه آرایه و m کران بالای مقادیر مجاز آرایه است
    int n, m;
    cin >> n >> m;

    // Vector to store the input array (0 indicates an unknown value)
    // بردار برای ذخیره آرایه ورودی (عدد ۰ نشان‌دهنده مقدار نامشخص است)
    vector<int> x(n);
    for (int i = 0; i < n; i++)
    {
        cin >> x[i];
    }

    // Base case: initialize the first position (index 0)
    // حالت پایه: مقداردهی اولیه برای اولین خانه آرایه (اندیس ۰)
    if (x[0] == 0)
    {
        for (int i = 1; i <= m; i++)
        {
            dp[0][i] = 1;
        }
    }
    else dp[0][x[0]] = 1;

    // Fill the DP table row by row from index 1 to n - 1
    // پر کردن جدول برنامه‌نویسی پویا سطر به سطر از اندیس ۱ تا n - 1
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= m; j++)
        {

            // Only compute states where x[i] is unknown (0) or matches the target value j
            // تنها حالت‌هایی را محاسبه کن که x[i] نامشخص (۰) یا برابر با مقدار هدف j باشد
            if (x[i] == 0 || j == x[i])
            {

                // Sum valid transitions from adjacent values {j - 1, j, j + 1} in the previous index
                // جمع کردن انتقال‌های معتبر از مقادیر مجاور در اندیس قبلی
                for (int k = max(1, j - 1); k <= min(m, j + 1); k++)
                {
                    dp[i][j] += ((dp[i - 1][k]) % MOD);
                    dp[i][j] %= MOD;
                }   
            }
        }
    }

    // Sum all valid ways ending at the last index (n - 1) across all possible values [1, m]
    // جمع زدن تمام حالت‌های معتبر در آخرین خانه آرایه برای تمام مقادیر ممکن
    int ans = 0;
    for (int j = 1; j <= m; j++)
    {
        ans += dp[n - 1][j];
        ans %= MOD;
    }

    // Print the total number of matching arrays modulo 10^9 + 7
    // چاپ تعداد کل آرایه‌های معتبر به پیمانه 10^9 + 7
    cout << ans << '\n';
}

// Author: Farzad Shahbazi
// Note: Keep coding and never give up!