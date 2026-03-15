#include <stdio.h>

int length(char str[])
{
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int find_substrings_index(char str[], char key[])
{
    int k_len = length(key);
    int len = length(str);
    int equality = 0;
    if (len < k_len || k_len == 0 || len == 0)
    {
        return -1;
    }
    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < k_len; j++)
        {
            if (str[i+j] == key[j])
            {
                equality+=1;
            }
            else
            {
                equality = 0;
            }
            if (!equality)
            {
                break;
            }
            else if (equality == k_len)
            {
                return i;
            }
        }
    }
    return -1;
}

void found(char str[], int index)
{
    printf("Substring: ");
    for (int i = index; i < length(str); i++)
    {
        printf("%c", str[i]);
    }
}

int main() 
{
    char haystack[] = "The quick brown fox jumps over the lazy dog";
    char needle[] = "slings";
    int x = find_substrings_index(haystack, needle);
    if (x != -1)
    {
        found(haystack, x);
    }
    else
    {
        printf("Substring not found.");
    }
    return 0;
}