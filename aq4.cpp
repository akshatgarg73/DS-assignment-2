#include<iostream>
using namespace std;

void concatenate( char str1[], char str2[]){
   int i;
    int j;
    for ( i = 0; str1[i] != '\0'; i++);  
    for ( j = 0; str2[j] != '\0'; j++, i++) {
        str1[i] = str2[j];
    }
    str1[i] = '\0';

}
void reverse(char str[]){
    int length = 0;
    for (; str[length] != '\0'; length++); 
    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

}
void deleteVowels(char str[]) {
    int i = 0, j = 0;
    while (str[i] != '\0') {
        char inp = str[i];
        if (inp != 'a' && inp!= 'e' && inp!= 'i' &&inp != 'o' && inp != 'u' &&
            inp != 'A'&& inp !='E' && inp !='I'&& inp != 'O'&&  inp != 'U') {
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0';  
}
char lower(char inp) {
    if (inp >= 'A' && inp <= 'Z') {
        return inp | 32;
    }
    return inp;
}
int main (){
    char str1[100], str2[100];
    char inp;

    cout << "Enter first string (without spaces): ";
    cin >> str1;
    cout << "Enter second string (without spaces): ";
    cin >> str2;

    concatenate(str1, str2);
    cout << "After concatenation: " << str1 << endl;

    reverse(str1);
    cout << "After reversing: " << str1 << endl;

    deleteVowels(str1);
    cout << "After deleting vowels: " << str1 << endl;

    cout << "Enter character that you want to convert into lower case(single character): ";
    cin >> inp;
    cout << "Lowercase character: " << lower(inp )<< endl;

    return 0;

}