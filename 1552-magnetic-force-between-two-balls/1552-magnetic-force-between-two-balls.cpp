class Solution {
public:
    bool canPlaceBalls(vector<int>& position, int m, int force) {

        int lastPlaced = position[0];
        int count = 1;

        for(int i = 1; i < position.size(); i++) {

            if(position[i] >= lastPlaced + force) {

                lastPlaced = position[i];
                count++;

                if(count == m)
                    return true;
            }
        }

        return false;
    }

    int maxDistance(vector<int>& position, int m) {

        sort(position.begin(), position.end());

        int left = 1;
        int right = position.back() - position.front();

        int answer = 0;

        while(left <= right) {

            int mid = left + (right - left) / 2;

            if(canPlaceBalls(position, m, mid)) {

                answer = mid;
                left = mid + 1;
            }
            else {

                right = mid - 1;
            }
        }

        return answer;
    }
};