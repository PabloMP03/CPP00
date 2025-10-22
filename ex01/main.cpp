/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 00:06:49 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/07/03 10:00:49 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"

int main(void)
{
    std::string str;

    PhoneBook book;
    while (std::cin && str != "EXIT")
    {
        std::cout << std::setfill('-') << std::setw(39) << "-" << std::endl;
        std::cout << std::setfill('-') << std::setw(39) << "-" << std::endl;
        std::cout << std::setfill(' ') << std::setw(28) << "'ADD' TO ADD CONTACT" << std::endl;
        std::cout << std::setfill(' ') << std::setw(33) << "'SEARCH' TO SHOW INFOS" << std::endl;
        std::cout << std::setfill(' ') << std::setw(24) << "'EXIT' TO EXIT" << std::endl;
        std::cout << std::setfill('-') << std::setw(39) << "-" << std::endl;
        std::cout << std::setfill('-') << std::setw(39) << "-" << std::endl;
        std::cin >> str;
        if (str == "ADD")
            book.AddContact();
        else if (str == "SEARCH")
                book.FindContact();
    }
    return (0);
}
