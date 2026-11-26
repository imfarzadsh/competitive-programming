/*
 * Problem Name: 1643 - Maximum Subarray Sum
 * Problem Link: https://cses.fi/problemset/task/1643
 * Platform:     CSES
 * Difficulty:   Easy
 * Topics:       Sorting, Dynamic Programming, Greedy (Kadane's Algorithm)
 * 
 * Time Complexity:  O(n)
 * Space Complexity: O(1)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // Fast I/O for competitive programming
    // بهینه سرعت سازی ورودی و خروجی برای مسابقات برنامه نویسی
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Negative infinity constant safely below the minimum possible element (-10^9)
    // ثابت منفی بی‌نهایت که با اطمینان از کوچک‌ترین مقدار ممکن عناصر (-10^9) کوچک‌تر است
    const long long NEG_INF = -1e10;

    // n: number of elements, x: current element read from input
    // متغیر n تعداد عناصر آرایه و x عدد فعلی خوانده‌شده از ورودی است
    int n, x;
    cin >> n;

    // curr_sum tracks the max subarray sum ending at the current index; max_sum stores the global maximum
    // متغیر curr_sum بیشترین مجموع زیرآرایه منتهی به عنصر فعلی و max_sum بیشترین مجموع کل را نگه می‌دارد
    long long curr_sum = 0, max_sum = NEG_INF;

    // Kadane's Algorithm: process elements on the fly in O(1) auxiliary space
    // الگوریتم کادین: پردازش در لحظه عناصر بدون نیاز به ذخیره کل آرایه با پیچیدگی حافظه O(1)
    for (int i = 0; i < n; i++)
    {
        cin >> x;

        // Either extend the previous subarray with x, or start a new subarray fresh at x
        // یا زیرآرایه قبلی را با اضافه کردن x ادامه بده، یا یک زیرآرایه جدید را از خود x شروع کن
        curr_sum = max(curr_sum + x, x + 0LL);

        // Update the overall maximum subarray sum seen so far
        // به‌روزرسانی بیشترین مجموع زیرآرایه مشاهده‌شده تا این لحظه
        max_sum = max(max_sum, curr_sum);
    }

    // Print the maximum non-empty subarray sum
    // چاپ بیشترین مجموع ممکن برای یک زیرآرایه ناتهی
    cout << max_sum << '\n';
}

// Author: Farzad Shahbazi
// Note: Keep coding and never give up!