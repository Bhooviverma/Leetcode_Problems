int minCostClimbingStairs(int* cost, int costSize) {
    int prev2=0;
    int prev1=0;
    for (int i=2; i<=costSize; i++){
        int oneStep=prev1+cost[i-1];
        int twoStep=prev2+cost[i-2];
        int curr=oneStep<twoStep?oneStep:twoStep;
        prev2=prev1;
        prev1=curr;
    }
    return prev1;
}
