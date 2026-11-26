/*
 * Problem Name: 1640 - Sum of Two Values
 * Problem Link: https://cses.fi/problemset/task/1640
 * Platform:     CSES
 * Difficulty:   Easy
 * Topics:       Sorting, Two Pointers
 * 
 * Time Complexity:  O(n logn)
 * Space Complexity: O(n)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    
    // Fast I/O for competitive programming
    // بهینه سرعت سازی ورودی و خروجی برای مسابقات برنامه نویسی
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // n: size of the array, x: target sum
    // متغیر n اندازه آرایه و x مجموع هدف است
    int n, x;
    cin >> n >> x;

    // Store each element along with its original 0-based index before sorting
    // ذخیره هر عنصر به همراه اندیس اولیه (مبنای صفر) آن قبل از مرتب‌سازی
    vector<pair<int, int>> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].first;
        a[i].second = i;
    }

    // Sort the array by element values in ascending order to enable Two Pointers
    // مرتب‌سازی صعودی آرایه بر اساس مقادیر عناصر برای امکان استفاده از تکنیک دو اشاره‌گر
    sort(a.begin(), a.end());

    // Two pointers starting from both ends of the sorted array
    // دو اشاره‌گر که از دو انتهای آرایه مرتب‌شده حرکت می‌کنند
    int l = 0, r = n -1;

    while (l < r)
    {

        // Found two distinct elements whose sum equals x; output their 1-based original positions
        // دو عنصر متمایز با مجموع برابر x پیدا شد؛ چاپ جایگاه‌های اولیه آن‌ها با مبنای یک
        if (a[l].first + a[r].first == x)
        {
            cout << a[l].second + 1 << " " << a[r].second + 1 << '\n';
            return 0;
        }

        // Current sum is too large: decrement right pointer to get a smaller value
        // مجموع فعلی از هدف بزرگ‌تر است: اشاره‌گر راست را عقب ببر تا مقدار کوچک‌تری انتخاب شود
        else if (a[l].first + a[r].first > x) r--;

        // Current sum is too small: increment left pointer to get a larger value
        // مجموع فعلی از هدف کوچک‌تر است: اشاره‌گر چپ را جلو ببر تا مقدار بزرگ‌تری انتخاب شود
        else l++; 
    }
    
    // No valid pair found
    // هیچ جفت معتبری با مجموع مورد نظر پیدا نشد
    cout << "IMPOSSIBLE\n";
}

// Author: Farzad Shahbazi
// Note: Keep coding and never give up!