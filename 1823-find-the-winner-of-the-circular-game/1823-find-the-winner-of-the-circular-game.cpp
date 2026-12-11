
class Solution {
public:
    int findTheWinner(int n, int k) {

        vector<bool> arr(n, false);

        int currIndex = 0;
        int countDied = 0;

        while (countDied < n - 1) {

            int count = 1;

            // Count k alive players
            while (count < k) {

                currIndex = (currIndex + 1) % n;

                if (arr[currIndex] == false) {
                    count++;
                }
            }

            // Eliminate the kth player
            arr[currIndex] = true;
            countDied++;

            // Move to the next player
            currIndex = (currIndex + 1) % n;

            // Skip eliminated players
            while (arr[currIndex] == true) {
                currIndex = (currIndex + 1) % n;
            }
        }

        // Find the remaining player
        for (int i = 0; i < n; i++) {
            if (arr[i] == false) {
                return i + 1;
            }
        }

        return -1;
    }
};
