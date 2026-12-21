class Solution {
public:
    long long distSq(const vector<int>& p) {
        return 1LL * p[0] * p[0] + 1LL * p[1] * p[1];
    }

    int partition(vector<vector<int>>& points, int low, int high) {
        int randIdx = low + rand() % (high - low + 1);
        swap(points[low], points[randIdx]);

        long long pivot = distSq(points[low]);
        int i = low + 1, j = high;

        while (i <= j) {
            while (i <= high && distSq(points[i]) < pivot) i++;
            while (j > low && distSq(points[j]) >= pivot) j--;
            if (i < j) {
                swap(points[i], points[j]);
            } else {
                break;
            }
        }
        swap(points[low], points[j]);
        return j;
    }

    void quickSelect(vector<vector<int>>& points, int low, int high, int k) {
        if (low >= high) return;

        int pindex = partition(points, low, high);
        if (pindex == k) return;
        if (pindex < k) {
            quickSelect(points, pindex + 1, high, k);
        } else {
            quickSelect(points, low, pindex - 1, k);
        }
    }

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        quickSelect(points, 0, static_cast<int>(points.size()) - 1, k);
        return vector<vector<int>>(points.begin(), points.begin() + k);
    }
};