#include "bits/stdc++.h"
using namespace std;

double findMedianSortedArrays(vector<int> &A, vector<int> &B) {
    int n1 = A.size();
    int n2 = B.size();

    if (n1 > n2)
        return findMedianSortedArrays(B, A);

    int low = 0, high = n1;
    int need = (n1 + n2 + 1) / 2;

    while (low <= high) {
        int m1 = low + (high - low) / 2;
        int m2 = need - m1;

        int l1 = (m1 == 0) ? INT_MIN : A[m1 - 1];
        int r1 = (m1 == n1) ? INT_MAX : A[m1];

        int l2 = (m2 == 0) ? INT_MIN : B[m2 - 1];
        int r2 = (m2 == n2) ? INT_MAX : B[m2];

        if (l1 <= r2 && l2 <= r1) {
            if ((n1 + n2) % 2 == 0)
                return (max(l1, l2) + min(r1, r2)) / 2.0;
            else
                return max(l1, l2);
        }
        else if (l1 > r2) {
            high = m1 - 1;
        }
        else {
            low = m1 + 1;
        }
    }
}