#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    vector<int> sorted_a = a;
    sort(sorted_a.begin(), sorted_a.end());

    unordered_map<int, int> last_pos;
    for (int i = 0; i < n; ++i) {
        last_pos[sorted_a[i]] = i;
    }

    int operations = 0;
    int current_pos_in_sorted = 0;

    for (int i = 0; i < n; ++i) {
        int num = a[i];
        int expected_pos = last_pos[num];
        last_pos[num]--; // Decrement to handle duplicates if any, but problem states all elements are distinct? Wait, note says "All elements of array a appear exactly once in array b". So no duplicates.

        if (expected_pos == current_pos_in_sorted) {
            current_pos_in_sorted++;
        }
    }

    operations = 1;
    int max_covered = -1;
    unordered_map<int, int> pos_in_sorted;
    for (int i = 0; i < n; ++i) {
        pos_in_sorted[sorted_a[i]] = i;
    }

    int last = 0;
    for (int i = 0; i < n; ++i) {
        int num = a[i];
        int pos = pos_in_sorted[num];
        if (pos > last) {
            last = pos;
        } else if (pos == last) {
            last++;
        } else {
            // Need a new operation
        }
    }
    // Alternative approach: The minimal number of operations is determined by the number of "groups" where each group is a sequence in a that matches a consecutive increasing sequence in the sorted array.

    // Correct approach: The answer is the number of chains required to cover all elements, where each chain is a sequence in a that appears in increasing order in the sorted array. The minimal number of such chains is equal to the size of the array minus the length of the longest such chain that can be formed in a single operation.

    // Wait, no. The correct approach is to find how many times we have to start a new subsequence because the current element in a is before the previous element in the sorted array.

    // For example, if the sorted array is [1,2,3,4,5], and original is [3,1,2,5,4], then:
    // Operation 1: pick 3,5 (but 5 is after 3 in original, and 3 comes before 5 in sorted array? No, in the sorted array, 3 is before 5. So in the original array, if 3 appears before 5, then they can be in the same subsequence.
    // So in the original array, the relative order of elements in the same subsequence must be non-decreasing in terms of their positions in the sorted array.

    // So the problem reduces to finding the minimal number of such subsequences. This is equivalent to finding the minimal number of decreasing sequences, which is the length of the longest non-increasing sequence in the permutation of the original array's elements according to their sorted order.

    // But perhaps the answer is the size of the longest decreasing subsequence in the original array's elements when mapped to their positions in the sorted array.

    // So first, we need to replace each element in 'a' with its index in the sorted array. Then, the problem reduces to partitioning this sequence into the minimal number of increasing subsequences, which is equal to the length of the longest decreasing subsequence.

    // So the solution is to compute the length of the longest decreasing subsequence in the array of indices.

    vector<int> indices(n);
    for (int i = 0; i < n; ++i) {
        indices[i] = pos_in_sorted[a[i]];
    }

    // Now find the length of the longest decreasing subsequence in 'indices'.
    // This is a classic problem, but O(n log n) is feasible for n up to 1e6.

    // However, standard LDS algorithms are O(n^2) in time. But there's a way to find it in O(n log n) using a similar approach to LIS.

    // The standard approach for LDS is to reverse the array and find LIS.

    vector<int> lds;
    for (int num : indices) {
        auto it = upper_bound(lds.begin(), lds.end(), num, greater<int>());
        if (it == lds.end()) {
            lds.push_back(num);
        } else {
            *it = num;
        }
    }
    cout << lds.size() << '\n';

    return 0;
}