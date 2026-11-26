/*
 * Problem Name: 1074 - Stick Lengths
 * Problem Link: https://cses.fi/problemset/task/1074
 * Platform:     CSES
 * Difficulty:   Easy
 * Topics:       Sorting, Greedy, Math (Median)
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

    // n represents the total number of sticks
    // متغیر n تعداد کل چوب‌ها را نشان می‌دهد
    int n;
    cin >> n;

    // Vector to store the initial lengths of the sticks
    // بردار برای ذخیره طول اولیه چوب‌ها
    vector<int> p(n);
    for (int i = 0; i < n; i++) cin >> p[i];

    // Sort the stick lengths in ascending order to find the median element
    // مرتب‌سازی صعودی طول چوب‌ها برای یافتن عنصر میانه (Median)
    sort(p.begin(), p.end());

    // The median minimizes the sum of absolute deviations |target - p[i]|
    // انتخاب میانه مجموع قدر مطلق اختلاف‌ها را کمینه می‌کند
    int target = p[n / 2];

    // Use long long for total cost since sum of differences can exceed 32-bit integer limit (~2 * 10^14)
    // استفاده از long long برای هزینه کل، زیرا مجموع اختلاف‌ها می‌تواند از سقف int فراتر رود
    long long cost = 0;
    for (int i = 0; i < n; i++)
    {
        cost += abs(target - p[i]);
    }
    
    // Print the minimum total cost to make all sticks equal in length
    // چاپ حداقل هزینه کل برای هم‌اندازه کردن تمام چوب‌ها
    cout << cost << '\n';
    
    return 0;
}

// Author: Farzad Shahbazi
// Note: Keep coding and never give up!