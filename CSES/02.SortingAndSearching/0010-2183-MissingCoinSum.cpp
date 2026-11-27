/*
 * Problem Name: 2183 - Missing Coin Sum
 * Problem Link: https://cses.fi/problemset/task/2183
 * Platform:     CSES
 * Difficulty:   Easy
 * Topics:       Sorting, Greedy, Math (Prefix Sum Range)
 * 
 * Time Complexity:  O(n log n)
 * Space Complexity: O(n)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // Fast I/O for competitive programming
    // بهینه سرعت سازی ورودی و خروجی برای مسابقات برنامه نویسی
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // n represents the total number of coins
    // متغیر n تعداد کل سکه‌ها را نشان می‌دهد
    int n;
    cin >> n;

    // Vector to store the values of the coins
    // بردار برای ذخیره مقادیر سکه‌ها
    vector<int> x(n);
    for(int i = 0; i < n; i++) cin >> x[i];

    // Sort the coin values in ascending order to apply the greedy strategy
    // مرتب‌سازی صعودی مقادیر سکه‌ها برای اعمال استراتژی حریصانه
    sort(x.begin(), x.end());

    // 'ans' tracks the smallest sum that cannot be formed yet; use long long to prevent overflow (~2 * 10^14)
    // متغیر ans کوچک‌ترین مجموع غیرقابل ساخت را نگه می‌دارد؛ استفاده از long long برای جلوگیری از سرریز
    long long ans = 1;
    for (int i = 0; i < n; i++)
    {

        // If the current coin is <= ans, we can extend the reachable sum range [1, ans + x[i] - 1]
        // اگر سکه فعلی کوچک‌تر یا مساوی ans باشد، بازه مجموع‌های قابل ساخت گسترش می‌یابد
        if (x[i] <= ans)
        {
            ans += x[i];
        }
        else
        {
            // A gap is found; 'ans' cannot be formed by any combination of coins
            // یک شکاف پیدا شد؛ عدد ans با هیچ ترکیبی از سکه‌ها قابل ساخت نیست
            break;
        }
    }

    // Print the smallest positive integer sum that cannot be created
    // چاپ کوچک‌ترین مجموع مثبتی که نمی‌توان ساخت
    cout << ans << '\n';

    return 0;
}

// Author: Farzad Shahbazi
// Note: Keep coding and never give up!