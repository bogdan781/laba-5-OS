#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(int argc, char* argv[]) {
    if (argc < 3) {
        cerr << "Помилка введення команди.";
        return 1;
    }
    ifstream src(argv[1]);
    if (!src) {
        cerr << "Помилка відкриття файлу\n";
        return 1;
    }
    if (src.peek() == EOF) {
        cout << "Помилка копіювання\n";
        return 1;
    }
    ofstream dst(argv[2]);
    if (!dst) {
        cerr << "Помилка створення копії\n";
        return 1;
    }
    char ch;
    while (src.get(ch)) {
        dst.put(ch);
    }
    src.close();
    dst.close();
    ifstream f1(argv[1]), f2(argv[2]);
    string line1, line2;
    bool match = true;
    while (true) {
        bool r1 = static_cast<bool>(getline(f1, line1));
        bool r2 = static_cast<bool>(getline(f2, line2));
        if (r1 != r2 || line1 != line2) {
            match = false;
            break;
        }
        if (!r1) break;
    }
    if (match)
        cout << "Копію успішно створено\n";
    else
        cout << "Помилка копіювання\n";
    return 0;
}
