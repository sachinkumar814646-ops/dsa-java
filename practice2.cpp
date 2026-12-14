#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

void reverseString(string& s) {
    int left = 0;
    int right = s.length() - 1;

    while(left < right) {
        swap(s[left], s[right]);

        left++;
        right--;
    }
}
int main(){
    string s="hello";
    reverseString(s);
    cout << s << endl;
    return 0;
}

#include<iostream>
#include<string>
using namespace std;

bool isPalindrome(string s){
    int left = 0;
    int right = s.length() - 1;

    while (left < right){
        if(s[left] != s[right]){
            return false;
        }
        left++;
        right--;
    }

    return true;
}

int main(){
    string s= "madam";

    if(ispalindrome(s)){
        cout<< "Palindrome";
    }else {
        cout << "Not Palindrome";
    }

    return 0;
}



#include <iostream>
#include <string>

using namespace std;

bool checkPalindrome(string& s, int left, int right){
    while(left < right){
        if(s[left] != s[right]){
            return false;
        }
        left++;
        right--;
    }
    return true;
}

bool validPalindrome(string s){
    int left = 0;
    int right = s.length() - 1;

    while(left < right){
        if(s[left] != s[right]){
            return checkPalindrome(s,left + 1, right) | checkPalindrome(s, left, right -1);
        }

        left++;
        right--; 
    }
    return true;
}

int main(){
    string s="abca";

    cout<< boolalpha << validPalindrome(s);

    return 0;
}

#include<iostream>
#include<string>
#include<cctype>

using namespace std;

bool isPalindrome(string s){
    int left = 0;
    int right = s.length() - 1;

    while(left < right){
        while(left < right && !isalnum(s[left])){
            left++;
        }

        while(left< right && !isalnum(s[right])){
            right--;
        }

        if(tolower(s[left]) != tolower(s[right])){
            return false;
        }

        left++;
        right--;
    }
    return true;
}

int main(){
    string s = "A man, a plan, a canal: Panama";

    cout<< boolalpha << isPalindrome(s);

    return 0;
}