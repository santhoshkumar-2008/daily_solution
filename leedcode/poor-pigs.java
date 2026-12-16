class Solution {
    public int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
        int n = (minutesToTest/minutesToDie) + 1;
        int pig = 0;
        while(Math.pow(n,pig) < buckets)
        {
            pig++;
        }
        return pig;
    }
}