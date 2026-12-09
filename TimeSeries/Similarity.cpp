#include <iostream>
#include "headers/Similarity.h"

double euclidean_distance(const vector<double> s1, const vector<double> s2) {
    double ed = 0.0;
    for (int i=0; i<s1.size(); i++) {
        ed += pow((s1[i] - s2[i]), 2);
    }
    return sqrt(ed);
}

double DTW(const vector<double> s1, const vector<double> s2) {
    int n = s1.size();
    int m = s2.size();

    vector<vector<double>> D(n, vector<double>(m, 0.0));

    D[0][0] = 0;

    for (int i = 1; i < n; i++) {
        D[i][0] = 99999;
    }

    for (int j = 1; j < m; j++) {
        D[0][j] = 99999;
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {

            double d = pow((s1[i] - s2[j]),2);

            double minPrev = D[i - 1][j];
            if (D[i][j - 1] < minPrev) minPrev = D[i][j - 1];
            if (D[i - 1][j - 1] < minPrev) minPrev = D[i - 1][j - 1];

            D[i][j] = d + minPrev;
        }
    }

    return sqrt(D[n - 1][m - 1]);
}