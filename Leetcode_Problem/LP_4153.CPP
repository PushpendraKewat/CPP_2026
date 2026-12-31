// 4153. Maximum Reachable Level
class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int level = x;
        while(level < 100){
            int time = (level < 70) ? fastRate : slowRate;
            if(t<time) break;
            t -= time;
            level++;
        }
        return level;
    }
};