/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 00:06:55 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/07/03 11:07:23 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

void    PhoneBook::AddContact()
{
    std::string fname;
    std::string lname;
    std::string nickname;
    std::string number;
    std::string secret;

    std::cout << "CONTACT FIRST NAME :" << std::endl;
    std::getline(std::cin >> std::ws, fname);

    std::cout << "CONTACT LAST NAME :" << std::endl;
    std::getline(std::cin >> std::ws, lname);

    std::cout << "CONTACT NICKNAME :" << std::endl;
    std::getline(std::cin >> std::ws, nickname);

    std::cout << "CONTACT PHONE NUMBER :" << std::endl;
    std::getline(std::cin >> std::ws, number);

    std::cout << "CONTACT DARKEST SECRET :" << std::endl;
    std::getline(std::cin >> std::ws, secret);

    Contact contact;
    contact.storeData(fname, lname, nickname, number, secret);

    if (this->nb_contact >= max_contact)
    {
        this->contacts[this->old_index] = contact;
        this->old_index = (this->old_index + 1) % max_contact;
        this->index = (this->index + 1) % max_contact;
    }
    else{
        this->contacts[this->index] = contact;
        this->nb_contact++;
        this->index++;
    }
    return ;
}

void    PhoneBook::FindContact()
{
    int i;

    i = 0;
    if (this->nb_contact <= 0)
    {
        std::cout << "NO CONTACTS ADDED" << std::endl;
        return ;
    }
    while (i < this->nb_contact)
    {
        this->contacts[i].Name(i);
        i++;
    }
    i = -1;
    while (i < 0 || i >= this->nb_contact)
    {
        std::cout << "MISSING CONTACT INDEX" << std::endl;
        std::cin >> i;
    }
    this->contacts[i].ShowData();
    return ;
}

PhoneBook::PhoneBook() : max_contact(8), index(0),
    old_index(0), nb_contact(0){
    std::cout << "Welcome to a new PHONEBOOK" << std::endl;
}

PhoneBook::~PhoneBook(){
    std::cout << "CONTACT & PHONEBOOK Destroyed" << std::endl;
}
