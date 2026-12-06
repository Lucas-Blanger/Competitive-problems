#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int d, m;
    char lixo;
    cin >> d >> lixo >> m;

    if ((m == 3 && d >= 21) || (m == 4 && d <= 20)) {
        cout << "aries\n";
    } else if ((m == 4 && d >= 21) || (m == 5 && d <= 20)) {
        cout << "touro\n";
    } else if ((m == 5 && d >= 21) || (m == 6 && d <= 20)) {
        cout << "gemeos\n";
    } else if ((m == 6 && d >= 21) || (m == 7 && d <= 22)) {
        cout << "cancer\n";
    } else if ((m == 7 && d >= 23) || (m == 8 && d <= 22)) {
        cout << "leao\n";
    } else if ((m == 8 && d >= 23) || (m == 9 && d <= 22)) {
        cout << "virgem\n";
    } else if ((m == 9 && d >= 23) || (m == 10 && d <= 22)) {
        cout << "libra\n";
    } else if ((m == 10 && d >= 23) || (m == 11 && d <= 21)) {
        cout << "escorpiao\n";
    } else if ((m == 11 && d >= 22) || (m == 12 && d <= 21)) {
        cout << "sagitario\n";
    } else if ((m == 12 && d >= 22) || (m == 1 && d <= 19)) {
        cout << "capricornio\n";
    } else if ((m == 1 && d >= 20) || (m == 2 && d <= 18)) {
        cout << "aquario\n";
    } else {
        cout << "peixes\n";
    }

}
