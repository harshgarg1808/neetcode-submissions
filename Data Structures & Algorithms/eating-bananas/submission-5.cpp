class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int max_num = INT_MIN;
        // find out the max of the piles
        for (int i :piles) {
            max_num = max(max_num, i); 
        }

        if ( piles.size()== h)
            return max_num;

        // search from 1->max_num thru Binary search
        long low = 1; 
        long high = max_num;

        while (low <= high ) {

            long mid = low + (high-low)/2;

            long time = calculate_time(piles,mid);

            if (time <= h)
                high = mid - 1;

            else if (time > h) 
                low = mid + 1;
        }

        return low;
    }

    long calculate_time(vector<int>& piles, long k) {

        long total_time = 0;

        for (long i : piles) {
            total_time += ceil(static_cast<double>(i)/k);
        }

        return total_time;
    }
};
