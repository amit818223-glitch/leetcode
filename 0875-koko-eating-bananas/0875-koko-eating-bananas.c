int minEatingSpeed(int* piles, int pilesSize, int h) {
    int l = 1;
    int r = 0;

    for (int i = 0; i < pilesSize; i++) {
        if (piles[i] > r) {
            r = piles[i];
        }
    }

    while (l < r) {
        int mid = l + (r - l) / 2;
        long long hours = 0;

        for (int i = 0; i < pilesSize; i++) {
            hours += (piles[i] + (long long)mid - 1) / mid;
        }

        if (hours <= h) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }

    return l;
}