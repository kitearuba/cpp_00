#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() : _count(0), _oldest(0) {}

static std::string trunc10(const std::string& s)
{
    if (s.length() > 10)
        return s.substr(0, 9) + ".";
    return s;
}

static bool getNonEmptyLine(const std::string& prompt, std::string& out)
{
    while (true)
    {
        std::cout << prompt;
        if (!std::getline(std::cin, out))
            return false; // stop on EOF
        if (!out.empty())
            return true;
        std::cout << "Empty field not allowed.\n";
    }
}

void PhoneBook::addContact()
{
    std::string first, last, nick, phone, secret;

    if (!getNonEmptyLine("First name: ", first)) return;
    if (!getNonEmptyLine("Last name: ", last)) return;
    if (!getNonEmptyLine("Nickname: ", nick)) return;
    if (!getNonEmptyLine("Phone number: ", phone)) return;
    if (!getNonEmptyLine("Darkest secret: ", secret)) return;

    _contacts[_oldest].setFirstName(first);
    _contacts[_oldest].setLastName(last);
    _contacts[_oldest].setNickName(nick);
    _contacts[_oldest].setPhoneNumber(phone);
    _contacts[_oldest].setDarkestSecret(secret);

    _oldest = (_oldest + 1) % 8;
    if (_count < 8)
        _count++;

    std::cout << "Contact saved.\n";
}

void PhoneBook::searchContacts() const
{
    if (_count == 0)
    {
        std::cout << "PhoneBook is empty.\n";
        return;
    }

    std::cout << std::setw(10) << "index" << "|"
              << std::setw(10) << "first name" << "|"
              << std::setw(10) << "last name" << "|"
              << std::setw(10) << "nickname" << "\n";

    for (int i = 0; i < _count; i++)
    {
        std::cout << std::setw(10) << i << "|"
                  << std::setw(10) << trunc10(_contacts[i].getFirstName()) << "|"
                  << std::setw(10) << trunc10(_contacts[i].getLastName()) << "|"
                  << std::setw(10) << trunc10(_contacts[i].getNickName()) << "\n";
    }

    std::string input;
    std::cout << "Enter index: ";
    if (!std::getline(std::cin, input))
        return;

    if (input.length() != 1 || input[0] < '0' || input[0] > '7')
    {
        std::cout << "Invalid index.\n";
        return;
    }

    int idx = input[0] - '0';
    if (idx < 0 || idx >= _count)
    {
        std::cout << "Index out of range.\n";
        return;
    }

    std::cout << "First name: " << _contacts[idx].getFirstName() << "\n";
    std::cout << "Last name: " << _contacts[idx].getLastName() << "\n";
    std::cout << "Nickname: " << _contacts[idx].getNickName() << "\n";
    std::cout << "Phone number: " << _contacts[idx].getPhoneNumber() << "\n";
    std::cout << "Darkest secret: " << _contacts[idx].getDarkestSecret() << "\n";
}
