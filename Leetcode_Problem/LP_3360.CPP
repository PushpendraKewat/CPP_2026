3360. Stone Removal Game
class Solution {
public:
    bool canAliceWin(int n) {
        bool alice = true;
        int remove = 10;

        while (n >= remove) {
            n -= remove;
            remove--;

            if (alice == true) {
                alice = false;
            }
            else {
                alice = true;
            }
        }

        if (alice == true) {
            return false;
        }
        else {
            return true;
        }
    }
};