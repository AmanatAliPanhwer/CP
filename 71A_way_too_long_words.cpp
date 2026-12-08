#include <iostream>
#include <string>
using namespace std;

int main(){
    int n;
    cin >> n;
    while (n--) {
        string w;
        string final_word;
        cin >> w;
        int len = w.length();
        if (len > 10) {
            final_word = w[0];
            final_word += to_string(len - 2);
            final_word += w[len - 1];
        }
        else
            final_word = w;
        cout << final_word << endl;
    }
    return 0;
}