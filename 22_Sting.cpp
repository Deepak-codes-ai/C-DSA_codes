#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
using namespace std;

// int main()
// {
// char str[13];

// cout << "Enter the String : ";

// // cin.getline(string, len, delim);
// cin.getline(str, 13, '$');

// for (char ch : str)
// {
//   cout << ch << " ";
// }
// cout << endl;

// -------------------------------------

// char str[] = "Deepak Cauhan";
// int len = 0;
// for (int i = 0; i < str[i] != '\0'; i++)
// {
//   len++;
// }
// cout << "length of string : " << len << endl;
// return 0;

//--------------------------------------

// string str1 = "Deepak";
// string str2 = " Chauhan";
// string str3 = str1 + str2;
// cout << "Combined str is : " << str3 << endl;

// taking userInput+++++++++++++
// string str;
// getline(cin, str); // for sentence
// cout << "Output : " << str << endl;
// return 0;

//-----------------REVERSE STRING----------------------
// char str[] = "Deepak Chauhan";
// int st = 0, end = strlen(str) - 1;
// while (st < end)
// {
//   swap(str[st++], str[end--]);
// }
// cout << str;

//----------------Palindrome String---------------------
// bool isPalindrom(char str[])
// {
//   int st = 0, end = strlen(str) - 1;
//   while (st < end)
//   {
//     if (str[st] != str[end])
//     {
//       return false;
//     }
//     st++;
//     end--;
//   }
//   return true;
// }
// int main()
// {
//   char str[] = "RacecaR";

//   if (isPalindrom(str))
//   {
//     cout << "Palindrom : " << str << endl;
//   }
//   else
//   {
//     cout << "Palindrom" << endl;
//   }
//   return 0;
// }

// }

// -------------------Permutation-------------------

// bool ischeckInclusion(string s1, string s2)
// {
//   if (s1.length() > s2.length())
//     return false;

//   vector<int> count1(26, 0);
//   vector<int> count2(26, 0);

//   for (char ch : s1)
//   {
//     count1[ch - 'a']++;
//   }

//   int windowSize = s1.length();

//   for (int i = 0; i < s2.length(); i++)
//   {
//     count2[s2[i] - 'a']++;

//     if (i >= windowSize)
//     {
//       count2[s2[i - windowSize] - 'a']--;
//     }
//     if (count1 == count2)
//       return true;
//   }
//   return false;
// }
// int main()
// {
//   string s1 = "ab";
//   string s2 = "eidbaooo";
//   if (ischeckInclusion(s1, s2))
//     cout << "True: Permutation exists";
//   else
//     cout << "False: Permutation not exists";
// }

//-------------StirngWord Reversed--------------------------

// string wordReverse(string s)
// {
//   int n = s.length();
//   string ans = "";

//   reverse(s.begin(), s.end());
//   for (int i = 0; i < n; i++)
//   {
//     string word = "";
//     while (i < n && s[i] != ' ')
//     {
//       word += s[i];
//       i++;
//     }
//     reverse(word.begin(), word.end());
//     if (word.length() > 0)
//     {
//       ans += " " + word;
//     }
//   }
//   return ans.substr(1);
// }
// int main()
// {
//   string s = "The sky is blue";
//   cout << wordReverse(s);
//   return 0;
// }

// //------------- Compress string words------------------

// int compressWord(vector<char> &chars)
// {
//   int n = chars.size();
//   int idx = 0;

//   for (int i = 0; i < n; i++)
//   {
//     char ch = chars[i];
//     int count = 0;

//     while (i < n && chars[i] == ch)
//     {
//       count++;
//       i++;
//     }
//     if (count == 1)
//     {
//       chars[idx++] = ch;
//     }
//     else
//     {
//       chars[idx++] = ch;
//       string str = to_string(count);
//       for (char digit : str)
//       {
//         chars[idx++] = digit;
//       }
//     }
//     i--;
//   }
//   chars.resize(idx);
//   return idx;
// }

// int main()
// {
//   vector<char> chars = {'a', 'a', 'a', 'b', 'b', 'b', 'b', 'd', 'd', 'd', 'd', 'd'};
//   int n = compressWord(chars);

//   cout << "New Length :" << n << endl;

//   for (char ch : chars)
//   {
//     cout << ch << " ";
//   }
//   return 0;
// }

// int main()
// {
//   string s = "aabc";

//   int freq[26] = {0};

//   for (char ch : s)
//   {
//     freq[ch - 'a']++;
//   }

//   cout << "Frequencies : " << endl;
//   for (int i = 0; i < 26; i++)
//   {
//     if (freq[i] > 0)
//     {
//       char ch = i + 'a';
//       cout << ch << "=" << freq[i] << endl;
//     }
//   }
//   return 0;
// }

// int main()
// {
//   string str = "edom";

//   int lower = 0;
//   int upper = 0;

//   for (char ch : str)
//   {
//     if (isupper(ch))
//     {
//       upper++;
//     }
//     else
//     {
//       lower++;
//     }
//   }
//   cout << "Uppercase: " << upper << endl;
//   cout << "Lowercase: " << lower << endl;
//   return 0;
// }

string reverseWord(string s)
{
    int n = s.length();
    string ans = "";

    // Step 1: Reverse complete string
    reverse(s.begin(), s.end());

    // Step 2: Extract each word
    for (int i = 0; i < n; i++)
    {
        string word = "";

        while (i < n && s[i] != ' ')
        {
            word += s[i];
            i++;
        }

        // Step 3: Reverse each word
        reverse(word.begin(), word.end());

        // Step 4: Add word to answer
        if (word.length() > 0)
        {
            if (ans.length() > 0)
                ans += " ";

            ans += word;
        }
    }

    return ans;
}

int main()
{
    string str1 = "hello world from Deepak";

    string result = reverseWord(str1);

    cout << "Output : " << result << endl;

    return 0;
}