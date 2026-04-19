#include "Contact.hpp"

Contact::Contact() {}

void Contact::setFirstName(const std::string& v) { _firstName = v; }
void Contact::setLastName(const std::string& v) { _lastName = v; }
void Contact::setNickName(const std::string& v) { _nickName = v; }
void Contact::setPhoneNumber(const std::string& v) { _phoneNumber = v; }
void Contact::setDarkestSecret(const std::string& v) { _darkestSecret = v; }

std::string Contact::getFirstName() const { return _firstName; }
std::string Contact::getLastName() const { return _lastName; }
std::string Contact::getNickName() const { return _nickName; }
std::string Contact::getPhoneNumber() const { return _phoneNumber; }
std::string Contact::getDarkestSecret() const { return _darkestSecret; }
