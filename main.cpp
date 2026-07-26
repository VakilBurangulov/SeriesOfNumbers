#include <iostream>

using namespace std;

int main() {
    int numbers[15] = {114, 111, 106, 107, 108, 105, 115, 108, 110, 109, 112, 113, 116, 117, 118};

    int x = numbers[0];
    int realSum = 0;

    for (int i = 0; i < 15; i++) {
        realSum += numbers[i];
        if (numbers[i] < x) {
            x = numbers[i];
        }
    }

    int expectedSum = x * 15 + (14 * 15) / 2;
    int expectedMaxNum = x + 14;
    int repetitiveNum = expectedMaxNum - (expectedSum - realSum);

    cout << "X = " << x << endl;
    cout << "Repetitive number = " << repetitiveNum << endl;
}