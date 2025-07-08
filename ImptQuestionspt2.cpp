// 1. Reversing A String
// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string str, rev = "";
//     cout << "Enter a string: ";
//     cin >> str;
//     for (int i = str.length() - 1; i >= 0; --i) {
//         rev += str[i];
//     }
//     cout << "Reversed string: " << rev << endl;
//     return 0;
// }

// 2. Check if a String is a Palindrome
// #include <iostream>
// #include <string>
// using namespace std;
// int main() {
//     string str;
//     cout << "Enter a string: ";
//     cin >> str;
//     string rev = "";
//     for (int i = str.length() - 1; i >= 0; --i) {
//         rev += str[i];
//     }
//     if (str == rev) {
//         cout << str << " is a palindrome." << endl;
//     } else {
//         cout << str << " is not a palindrome." << endl;
//     }
//     return 0;
// }


// 3. Counting the number of words in a sentence
#include <iostream>
#include <sstream>
using namespace std;
int main() {
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);
    stringstream ss(sentence);
    string word;
    int count = 0;
    while (ss >> word) {
        count++;
    }
    cout << "Number of words: " << count << endl;
    return 0;
}
