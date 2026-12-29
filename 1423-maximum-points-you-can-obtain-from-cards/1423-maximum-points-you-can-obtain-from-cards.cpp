class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int leftSum = 0;
        int rightSum = 0;

        // take k cards from the left
        for (int i = 0; i < k; i++) {
            leftSum += cardPoints[i];
        }

        int best = leftSum;

        // swap one left card for one right card
        for (int i = 0; i < k; i++) {
            leftSum -= cardPoints[k - 1 - i];    // put back from left
            rightSum += cardPoints[n - 1 - i];   // take from right
            best = max(best, leftSum + rightSum);
        }

        return best;
    }
};