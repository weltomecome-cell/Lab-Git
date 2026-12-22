#include <iostream>
using namespace std;
void inputData(double& a, double& b, double& h, int& n) {
    cout << "Введіть початок діапазону (a): ";
    cin >> a;
    cout << "Введіть кінець діапазону (b): ";
    cin >> b;
    cout << "Введіть крок (h): ";
    cin >> h;
    cout << "Введіть значення n >= 3: ";
    cin >> n;
}
double calculateY(double x, int n) {
    double y = 0.0;
    if (x < 0) {
        int i = 0;
        while (i <= n) {
            double p = 1.0;
            int j = i;
            while (j < n) {
                p = p * ((i * i) + j);
                j = j + 1;
            }
            y = y + p;
            i = i + 1;
        }
    }
    else {
        int i = 1;
        while (i < n - 1) {
            y = y + (i - x);
            i = i + 1;
        }
    }
    return y;
}
int main() {
    double a, b, h;
    int n;
    inputData(a, b, h, n);
    if (h <= 0 || a > b || n < 3) {
        cout << "wrong data" << endl;
    }
    else {
        double x = a;
        while (x <= b) {
            double y = calculateY(x, n);
            cout << "x = " << x << "  |  y = " << y << endl;
            x = x + h;
        }
    }
    return 0;
}