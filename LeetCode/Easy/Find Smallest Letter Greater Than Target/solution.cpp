class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        char ub = letters[0];
        int low = 0, high = letters.size() - 1;

        while ( low <= high ) {
            int mid = ( high + low ) / 2;

            if ( letters[mid] > target ) {
                ub = letters[mid];
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ub;


    }
};