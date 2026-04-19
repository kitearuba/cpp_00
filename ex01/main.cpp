#include "PhoneBook.hpp"
#include <iostream>
#include <string>

int main()
{
    PhoneBook pb;
    std::string cmd;

    while (true)
    {
        std::cout << "Enter command (ADD, SEARCH, EXIT): ";
        if (!std::getline(std::cin, cmd))
            break;

        if (cmd == "ADD")
            pb.addContact();
        else if (cmd == "SEARCH")
            pb.searchContacts();
        else if (cmd == "EXIT")
        {
            std::cout << std::endl;
            break;
        }
    }
    return 0;
}
