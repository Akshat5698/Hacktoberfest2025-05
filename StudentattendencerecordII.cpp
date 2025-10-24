class Solution {

    long long dp[100002][3][4];
    const int MOD = 1e9 + 7;

    int solve(int n, int absentCnt, int lateCnt) {

        if(n == 0) return 1;

        if(dp[n][absentCnt][lateCnt] != -1) {
            return dp[n][absentCnt][lateCnt];
        }

        long long absent = 0;
        long long present = 0;
        long long late = 0;

        if(absentCnt != 0) {
            absent = (absent + solve(n - 1, absentCnt - 1, 2) % MOD) % MOD;
        }

        if(lateCnt != 0) {
            late = (late + solve(n - 1, absentCnt, lateCnt - 1) % MOD) % MOD;
        }

        present = (present + solve(n - 1, absentCnt, 2) % MOD) % MOD;

        return dp[n][absentCnt][lateCnt] = (absent + present + late) % MOD; 
    }
public:
    int checkRecord(int n) {

        memset(dp, -1, sizeof(dp));
        return solve(n, 1, 2);
    }
};
