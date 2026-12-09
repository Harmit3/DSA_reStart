/**
 * @file G_Selection_Sort_v_s_Insertion_Sort.cpp
 * @brief Contest: Searching & Sorting | Problem: G. Selection Sort v/s Insertion Sort
 *
 * Description:
 * You are given an array of n integers.
 * Compare two sorting algorithms based on how much "work" they do:
 * - Insertion Sort: Work is measured as the number of shifts (moving an element one
 *   position to the right to make space for inserting another element). Comparisons are
 *   not counted.
 * - Selection Sort (optimized): Work is measured as the number of swaps. A swap happens
 *   only if the minimum element found is different from the current element.
 *
 * Determine which algorithm performs better (fewer operations) on the given array:
 * - Print "Insertion Sort" if insertion sort does fewer shifts.
 * - Print "Selection Sort" if selection sort does fewer swaps.
 * - Print "Tie" if both perform equally.
 *
 * Input:
 * - First line contains t (1 <= t <= 100) — the number of test cases.
 * - For each test case:
 *   - First line contains n (1 <= n <= 5000).
 *   - Second line contains n integers a_1, a_2, ..., a_n (1 <= a_i <= 10^9).
 * - Guaranteed that the sum of n over all test cases does not exceed 5000.
 *
 * Output:
 * For each test case, output "Insertion Sort", "Selection Sort", or "Tie".
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    for (int tc = 0; tc < t; tc++) {
        int sizeofArray;
        cin >> sizeofArray;

        vector<int> arr(sizeofArray), arr2(sizeofArray);

        for (int j = 0; j < sizeofArray; j++) {
            cin >> arr[j];
            arr2[j] = arr[j];
        }

        int insertionCount = 0;
        // Insertion Sort (count shifts)
        for (int i = 1; i < sizeofArray; i++) {
            int temp = arr[i];
            int j = i - 1;
            while (j >= 0 && arr[j] > temp) {
                arr[j + 1] = arr[j];
                j--;
                insertionCount++;
            }
            arr[j + 1] = temp;
        }

        int selectCount = 0;
        // Selection Sort (optimized: count swaps only when min is not at current index)
        for (int i = 0; i < sizeofArray; i++) {
            int minVal = arr2[i];
            int loc = i;
            for (int j = i + 1; j < sizeofArray; j++) {
                if (minVal > arr2[j]) {
                    minVal = arr2[j];
                    loc = j;
                }
            }
            if (loc != i) {
                swap(arr2[i], arr2[loc]);
                selectCount++;
            }
        }

        if (selectCount < insertionCount) {
            cout << "Selection Sort" << "\n";
        } else if (selectCount > insertionCount) {
            cout << "Insertion Sort" << "\n";
        } else {
            cout << "Tie" << "\n";
        }
    }

    return 0;
}
