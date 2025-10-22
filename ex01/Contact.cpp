/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 20:06:27 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/07/03 00:11:27 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(){
}

void    Contact::storeData(std::string _f_name, std::string _l_name,
    std::string _nickname, std::string _number, std::string _secret)
{
    this->f_name = _f_name;
    this->l_name = _l_name;
    this->nickname = _nickname;
    this->number = _number;
    this->secret = _secret;
    return ;
}

std::string FormatString(std::string input)
{
    if (input.size() > 10)
        return (input.substr(0, 9) += '.');
    return (input);
}

void    Contact::ShowData()
{
    std::cout << "FIRST NAME :" << this->f_name << std::endl;
    std::cout << "LAST NAME :" << this->l_name << std::endl;
    std::cout << "NICKNAME :" << this->nickname << std::endl;
    std::cout << "PHONE NUMBER :" << this->number << std::endl;
    std::cout << "DARKEST SECRET :" << this->secret << std::endl;
    return ;
}

void    Contact::Name(int index)
{
    std::cout << std::setfill(' ') << std::setw(10) << index << "|";
    std::cout << std::setfill(' ') << std::setw(10) << FormatString(this->f_name) << '|';
    std::cout << std::setfill(' ') << std::setw(10) << FormatString(this->l_name) << '|';
    std::cout << std::setfill(' ') << std::setw(10) << FormatString(this->nickname) << std::endl;
    return ;
}
