class Solution {
public:
    int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
        int rounds = minutesToTest / minutesToDie, pigs = 0;
        
        while ( pow(rounds + 1, pigs) < buckets ) {
            pigs++;
        }

        return pigs;
    }
};