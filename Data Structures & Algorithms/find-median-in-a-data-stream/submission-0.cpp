class MedianFinder {
   private:
    vector<int> arr;

   public:
    MedianFinder() {}

    void addNum(int num) {
        int left = 0, right = arr.size() - 1;
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (arr[mid] == num) {
                arr.insert(arr.begin() + mid, num);
                return;
            }
            if (arr[mid] > num) {
                right = mid - 1;
            }
            if (arr[mid] < num) {
                left = mid + 1;
            }
        }
        arr.insert(arr.begin() + left, num);
    }

    double findMedian() {
        int n = arr.size();
        if (n % 2 == 1) {
            return arr[n / 2];
        } else {
            return (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
        }
    }
};
