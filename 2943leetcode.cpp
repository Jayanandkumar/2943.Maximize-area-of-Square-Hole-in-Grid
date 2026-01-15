#include <vector>
#include <algorithm>

class Solution {
public:
    int maximizeSquareHoleArea(int n, int m, std::vector<int>& hBars, std::vector<int>& vBars) {
        auto getMaxGap = [](std::vector<int>& bars) {
            std::sort(bars.begin(), bars.end());
            int maxConsec = 1;
            int currentConsec = 1;
            
            for (size_t i = 1; i < bars.size(); ++i) {
                if (bars[i] == bars[i-1] + 1) {
                    currentConsec++;
                } else {
                    maxConsec = std::max(maxConsec, currentConsec);
                    currentConsec = 1;
                }
            }
            return std::max(maxConsec, currentConsec) + 1;
        };

        int sideH = getMaxGap(hBars);
        int sideV = getMaxGap(vBars);
        int side = std::min(sideH, sideV);
        
        return side * side;
    }
};