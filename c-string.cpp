#include <iostream>
#include <cstring>
#include <string>
using namespace std;

int main()
{
    // c-string or character string is an array of characters that ends with special character '\0'
    // safest way to declare -> char s[] = "Hello";
    // char* p = "Hello" which is dangerous in c++ because
    //      "Hello" is stored in read-only memory - p points to it and modigying it is undefined behaviour
    //      p[0] = 'h';  // crash or ub
    //      correct way: const char* p = "Hello";
    // <cstring> header file has many functions like strlen(s) that the returns the len of the string without ending NUL
    // other funcs:
    //      strcpy() - strncpy() - strcat() - strncat() - strcmp() - strncmp() - strtok()

    char str[] = "string"; // seven characters including NUL at the end
    cout << str << endl;
    // cin >> str;  // possible
    for (int i=0; i<=strlen(str); i++)
        cout << "'" << str[i] << "'" << endl;

    // char word[80];
    // do 
    // {
    //     // cin >> word;  // this never produces an empty string 
    //     if (*word) cout << "\t\"" << word << "\"\n";
    // } 
    // while (*word);  // *word looks at the first letter in the box

    // modern c++ equivalent
    // string word;
    // while (cin >> word)  
    // {
    //     cout << "\t\"" << word << "\"\n";
    // }
    // we should use getline from <string> to detect empty string

    // string word;
    // do
    // {
    //     getline(cin, word);
    //     if (!word.empty())
    //         cout <<  "\t\"" << word << "\"\n";
    // } while (!word.empty());
    
    // cin is the input object and contains:
    //      cin.getline() - cin.peek() - cin.get() - cin.ignore() - cin.putback()
    // cout is output object
    //      cout.put()

    // char line[20];
    // do
    // {
    //     cin.getline(line, 80);
    //     if (*line) cout <<"\t\"" << line << "\"\n";
    // } while (*line);
    
    // third parameter (default)
    // char sentence[20];
    // do
    // {
    //     cin.getline(sentence, 20, ',');
    //     if (*sentence) cout <<"\t\"" << sentence << "\"\n";
    // } while (*sentence);

    // cin.get
    // char ch;
    // int count = 0;
    // while(cin.get(ch))  // again used ctrl+z to end the loop
    //     if (ch == 'e') ++count;
    // cout << count << "e's were deteceted\n";


    // cin.put()
    // char my_char, pre = '\0';
    // while (cin.get(my_char))
    //     {
    //         if (pre == ' ' || pre == '\n')
    //             cout.put(char(toupper(my_char)));  // instead of toupper -> we can my_char += 'A' - 'a';
    //         else cout.put(my_char);
    //         pre = my_char;
    //     }

    // cin.putback()
    // puts the character back into the input stream so that the next cin or cin.get() will see it.
    // char c;
    // cout << "type a letter: "; cin >> c;
    // cout << "You type: " << c << endl;

    // if (c == 'x'){
    //     cout << "Putting it back to the input...\n";
    //     cin.putback(c);  // put x back
    // }
    // cout << "read again: ";
    // cin >> c;
    // cout << "now read: " << c << endl;

    // cin.ignore()
    // int age;
    // string name;
    // cin >> age;
    // cin.ignore(); // remove leftover \n
    // getline(cin, name);
    // cout << name;

    // cin.peek()
    // char c;
    // cout << "Enter a string: "; cin >> c;
    // char next_char = cin.peek();  // reads next char
    // cout << "Next character in buffer (peeked): " << next_char << endl;

    // cout << "Enter another char: "; cin >> c;
    // cout << c << endl;


    // from <ctype.h> we have many funcs:
    //      isalnum() - isalpha() - iscntrl() - isdigit() - isgraph() - islower() - isprint() - ispunct()
    //      isspace() - isupper() - isxdigit() - tolower() - toupper()
    
    char name[5][20];
    int count=0;
    cout << "Enter at most 4 names with at most 19 characters:\n";
    while(cin.getline(name[count++], 20));
    --count;
    cout << "The names are:\n";
    for (int i=0; i<count; i++)
        cout << name[i] << endl;
    

    // to be continued
}