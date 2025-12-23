#include <iostream>
#include <sstream>
#include <vector>
#include <unordered_set>
using namespace std;
void parseEquation(const string& equation, int& A, int& B, int& C, int& D, int& N) {
    stringstream ss(equation);
    char var;
    ss >> A >> var >> B >> var >> C >> var >> D >> var >> N;
}
int countPossibleResults(const string& eq1, const string& eq2, int R) {
    int A1, B1, C1, D1, N1, A2, B2, C2, D2, N2;
    parseEquation(eq1, A1, B1, C1, D1, N1);
    parseEquation(eq2, A2, B2, C2, D2, N2);

    unordered_set<int> results; 
    for (int x1 = 0; x1 <= R; x1++) {
        for (int y1 = 0; y1 + x1 <= R; y1++) {
            for (int z1 = 0; z1 + x1 + y1 <= R; z1++) {
                for (int w1 = 0; w1 + x1 + y1 + z1 <= R; w1++) {
                    int sum1 = x1 + y1 + z1 + w1;
                    int value1 = A1 * x1 + B1 * y1 + C1 * z1 + D1 * w1;
                    if (sum1 <= R && value1 <= N1) {
                        for (int x2 = 0; x2 <= R; x2++) {
                            for (int y2 = 0; y2 + x2 <= R; y2++) {
                                for (int z2 = 0; z2 + x2 + y2 <= R; z2++) {
                                    for (int w2 = 0; w2 + x2 + y2 + z2 <= R; w2++) {
                                        int sum2 = x2 + y2 + z2 + w2;
                                        int value2 = A2 * x2 + B2 * y2 + C2 * z2 + D2 * w2;
                                        if (sum2 <= R && value2 <= N2 && value1 == value2) {
                                            results.insert(value1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    return results.size();
}

int main() {
    string eq1, eq2;
    int R;
    cin >> eq1 >> eq2 >> R;

    cout << countPossibleResults(eq1, eq2, R) << endl;

    return 0;
}
