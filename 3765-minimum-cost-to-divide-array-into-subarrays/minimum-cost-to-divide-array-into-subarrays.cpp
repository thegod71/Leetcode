class Solution {
public:
    vector<vector<long long>> memo;
    vector<long long> P, C;
    int n;
    long long K;

    long long cutCost(int index, int l) {
        long long Cl = (l == -1) ? 0 : C[l];
        return P[index] * (C[index] - Cl) + K * (C[n - 1] - Cl);
    }

    long long solve(int index, int l) {
        if (index == n - 1) return cutCost(index, l);   // last element must close a subarray

        long long &res = memo[index][l + 1];            // l+1 because l can be -1
        if (res != -1) return res;

        long long a = cutCost(index, l) + solve(index + 1, index); // cut here
        long long b = solve(index + 1, l);                         // don't cut here
        return res = min(a, b);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        K = k;
        P.assign(n, 0);
        C.assign(n, 0);
        P[0] = nums[0];
        C[0] = cost[0];
        for (int i = 1; i < n; i++) {
            P[i] = P[i - 1] + nums[i];
            C[i] = C[i - 1] + cost[i];
        }
        memo.assign(n, vector<long long>(n + 1, -1));
        return solve(0, -1);
    }
};