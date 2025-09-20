#include <iostream>
#include <algorithm>
#include <cctype>
using namespace std;

// (a) Concatenate
void concat(string a, string b) {
    cout << "Concatenated: " << a + b << endl;
}

// (b) Reverse
void reverseString(string s) {
    reverse(s.begin(), s.end());
    cout << "Reversed: " << s << endl;
}

// (c) Delete vowels
void removeVowels(string s) {
    string res = "";
    for (char c : s)
        if (!(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'|| 
              c=='A'||c=='E'||c=='I'||c=='O'||c=='U'))
            res += c;
    cout << "Without vowels: " << res << endl;
}

// (d) Sort strings
void sortStrings(string arr[], int n) {
    sort(arr, arr+n);
    cout << "Sorted strings: ";
    for (int i=0; i<n; i++) cout << arr[i] << " ";
    cout << endl;
}
void toLowercase(char c) {
    cout << "Lowercase: " << (char)tolower(c) << endl;
}



int main() {
    concat("Hello", "World");
    reverseString("Hello");
    removeVowels("Education");
    string arr[] = {"banana","apple","cherry"};
    sortStrings(arr,3);
    toLowercase('A');
    return 0;
}
