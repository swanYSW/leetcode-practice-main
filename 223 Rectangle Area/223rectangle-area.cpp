class Solution {
public:
    // similar way to get overlap max(start1,start2) < min(end1, end2)
    bool noOverlap(int A, int B, int C, int D, int E, int F, int G, int H)
    {
        return E > C || G < A || B > H || F > D;
    }
    int computeArea(int A, int B, int C, int D, int E, int F, int G, int H) {
        int total = (D-B) * (C-A) + (H-F) * (G-E);
        if(noOverlap(A,B,C,D,E,F,G,H))
        {
            return total;
        }
        
        int tem1 = max(A,E) - min(C,G);
        int tem2 = max(B,F) - min(D,H);
        return total - tem1 * tem2;
    }
};