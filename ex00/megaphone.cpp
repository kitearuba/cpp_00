#include <iostream>
#include <cctype>

/*
** C++ Notes (new concepts compared to C):
**
** std::cout:
**   C++ output stream used instead of printf.
**   It belongs to the standard namespace (std).
**
** std::endl:
**   Inserts a newline AND flushes the output buffer.
**
** std::toupper:
**   Converts a character to uppercase.
**   It requires an unsigned char value to avoid undefined behavior.
**
** static_cast<unsigned char>(...):
**   Ensures the value passed to toupper is safe.
**   Required because plain char may be signed.
**
** static_cast<char>(...):
**   toupper returns an int, so we cast it back to char
**   before printing.
*/

int main(int argc, char **argv)
{
    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 0;
    }
    for (int i = 1; i < argc; i++)
    {
        for (int j = 0; argv[i][j]; j++)
        {
            std::cout << static_cast<char>(
                std::toupper(static_cast<unsigned char>(argv[i][j])));
        }
    }
    std::cout << std::endl;
    return 0;
}