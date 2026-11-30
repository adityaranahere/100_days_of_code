/*Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>
#include <string.h>
int main()
{
    char sentence[100], word[100];
    int maxLength = 0, currentLength = 0;
    int wordStart = 0, wordEnd = 0;
    int maxStart = 0;
printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
for (int i = 0; sentence[i] != '\0'; i++)
    {
        if (sentence[i] == ' ' || sentence[i] == '\n')
        {
            currentLength = i - wordStart;
if (currentLength > maxLength)
            {
                maxLength = currentLength;
                maxStart = wordStart;
                wordEnd = i;
            }

            wordStart = i + 1;
        }
    }
int j = 0;
for (int i = maxStart; i < wordEnd; i++)
    {
        word[j++] = sentence[i];
    }
word[j] = '\0';
printf("Longest word: %s\n", word);
return 0;
}