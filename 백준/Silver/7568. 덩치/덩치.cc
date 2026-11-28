#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> height_kg(n, vector<int>(2));
    vector<int> result(n,1);
    for(int i =0; i < n; i++) {
        int height, kg;
        cin >> height >> kg;
        height_kg[i] = {height, kg};
    }

    for (int i = 0; i < n; i++) {
        int h1 = height_kg[i][0];
        int k1 = height_kg[i][1];
        for(int j = 0; j < n;j++) {
            if (i == j) continue;
            int h2 = height_kg[j][0];
            int k2 = height_kg[j][1];
            if(h1 > h2 && k1 > k2) {
                continue;
            } else if (h1 < h2 && k1 < k2) {
                result[i]++;
            } else {
                continue;
            }
        }
    }

    for (int n : result) {
        cout << n << " ";
    }
    return 0;
}