#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[100];
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        // 改行文字を除去
        str[strcspn(str, "\r\n")] = '\0';
        int n = strlen(str);
        if (is_palindrome(str) == (n/2))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }
    return 0;
}

int is_palindrome(char str[])
{ 
 /* TODO: 大文字小文字同一視・英数字以外無視の回文判定 */
    int ok = 0;
    int m = strlen(str);
    for(int i = 0;i<m/2;i++)
        {
            if(str[i] == str[m-i])
            {
                ok = ok + 1;
            }
        }
  
    return ok;
}
