class Solution {
public:
    int flipLights(int n, int presses) {

        int len = min(n, 6);

       
        int allOn = (1 << len) - 1;

       
        int button[4] = {0};

      
        button[0] = allOn;

        for (int i = 0; i < len; i++) {

            int bulb = i + 1;

           
            if (bulb % 2 == 0) {
                button[1] |= (1 << i);
            }

           
            if (bulb % 2 == 1) {
                button[2] |= (1 << i);
            }

            
            if (bulb % 3 == 1) {
                button[3] |= (1 << i);
            }
        }

        unordered_set<int> states;

      
        for (int mask = 0; mask < 16; mask++) {

            int count = __builtin_popcount(mask);

            
            if (count > presses ||
                (presses - count) % 2 != 0) {
                continue;
            }

            int state = allOn;

           
            for (int b = 0; b < 4; b++) {

                if (mask & (1 << b)) {
                    state ^= button[b];
                }
            }

            states.insert(state);
        }

        return states.size();
    }
};