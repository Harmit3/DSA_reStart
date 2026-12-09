/**
 * @file H_Merge_Two_Sorted_Arrays.cpp
 * @brief Contest: Searching & Sorting | Problem: H. Merge Two Sorted Arrays
 *
 * Description:
 * You are given two arrays of integers, both sorted in non-decreasing order.
 * Merge the two arrays into a single sorted array.
 *
 * Input:
 * - First line contains two integers n and m (1 <= n, m <= 10^5) — the sizes of the arrays.
 * - Second line contains n integers A_i (-10^9 <= A_i <= 10^9).
 * - Third line contains m integers B_i (-10^9 <= B_i <= 10^9).
 * - Both arrays are sorted in non-decreasing order.
 *
 * Output:
 * Print the merged sorted array.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n1, n2;
    cin >> n1 >> n2;

    vector<int> arr1(n1);
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }

    vector<int> arr2(n2);
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }

    vector<int> arr3(n1 + n2);

    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            arr3[k] = arr1[i];
            i++;
        } else {
            arr3[k] = arr2[j];
            j++;
        }
        k++;
    }

    while (j < n2) {
        arr3[k] = arr2[j];
        j++;
        k++;
    }

    while (i < n1) {
        arr3[k] = arr1[i];
        i++;
        k++;
    }

    for (int l : arr3) {
        cout << l << " ";
    }
    cout << "\n";

    return 0;
}
