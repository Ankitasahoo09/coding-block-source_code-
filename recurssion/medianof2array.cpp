#include<iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
         int m = nums1.size();
        int n = nums2.size();
        vector<int> merged(m + n);  // use vector instead of raw array
        int i = 0, j = 0, k = 0;

        // Merge the arrays
        while (i < m && j < n) {
            if (nums1[i] < nums2[j]) {
                merged[k++] = nums1[i++];
            } else {
                merged[k++] = nums2[j++];
            }
        }

        while (i < m) {
            merged[k++] = nums1[i++];
        }

        while (j < n) {
            merged[k++] = nums2[j++];
        }

        int total = m + n;
        if (total % 2 == 1) {
            return merged[total / 2];
        } else {
            return (merged[total / 2 - 1] + merged[total / 2]) / 2.0;
        }
    }
