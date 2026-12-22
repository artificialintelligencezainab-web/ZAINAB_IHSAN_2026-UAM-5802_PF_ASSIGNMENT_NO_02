// Name: Zainab Ihsan | Roll No: 2026-UAM-5802
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

string reverseString(const string& s) {
  string rev;
  for (size_t i = s.size(); i > 0; --i) {
    rev.push_back(s[i - 1]);
  }
  return rev;
}

int countVowels(const string& text) {
  int count = 0;
  for (char ch : text) {
    char lo = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
    if (lo == 'a' || lo == 'e' || lo == 'i' || lo == 'o' || lo == 'u') {
      ++count;
    }
  }
  return count;
}

int main() {
  string password;
  cout << "Enter password: ";
  cin >> password;

  bool hasLength = password.size() >= 8;
  bool hasDigit = false;
  bool hasUpper = false;
  bool hasLower = false;

  for (char ch : password) {
    unsigned char uc = static_cast<unsigned char>(ch);
    if (isdigit(uc)) hasDigit = true;
    if (isupper(uc)) hasUpper = true;
    if (islower(uc)) hasLower = true;
  }

  bool valid = true;
  if (!hasLength) { cout << "fails the length rule\n"; valid = false; }
  if (!hasDigit)  { cout << "fails the digit rule\n"; valid = false; }
  if (!hasUpper)  { cout << "fails the uppercase rule\n"; valid = false; }
  if (!hasLower)  { cout << "fails the lowercase rule\n"; valid = false; }
  if (valid) { cout << "valid\n"; }

  cin.ignore(10000, '\n');
  string sentence;
  cout << "Enter a sentence: ";
  getline(cin, sentence);
  cout << countVowels(sentence) << " vowels\n";

  string word;
  cout << "Enter a word to reverse: ";
  cin >> word;
  cout << reverseString(word) << "\n";

  return 0;
}