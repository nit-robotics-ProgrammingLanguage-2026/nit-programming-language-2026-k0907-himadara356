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
        if (is_palindrome(str) == 1)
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
    int m = strlen(str);
    int i = 0;
    int j = m-1;
    int kaibun = 1;
   
    while(i < j)
{
            if (!(str[i]>= '0' && str[i]<= '9'||str[i]>='A'&&str[i]<='Z'||str[i]>='a'&&str[i]<='z'))
            {
                i++;
                continue;
            }
            if (str[i] >= 'A' && str[i] <= 'Z')
            {
            str[i] = str[i] - 'A' + 'a';
            }
            if (!(str[j]>= '0' && str[j]<= '9'||str[j]>='A'&&str[j]<='Z'||str[j]>='a'&&str[j]<='z'))
            {
                j--;
                continue;
            }
             if (str[j] >= 'A' && str[j] <= 'Z')
            {
             str[j] = str[j] - 'A' + 'a';
            } 
    
            if(str[i] == str[j])
            {
                kaibun = 1;
            }
            if(str[i] != str[j])
            {
                kaibun = 0;
                break;
            }
               i++;
               j--;
        }
    return kaibun;
}
