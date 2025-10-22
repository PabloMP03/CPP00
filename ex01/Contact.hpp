/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 00:06:39 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/07/03 10:46:07 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <iomanip>

class   Contact
{
    private:
        std::string  f_name;
        std::string  l_name;
        std::string  nickname;
        std::string  number;
        std::string  secret;
    public:
        Contact();
        void    storeData(std::string name, std::string fname,
            std::string _nickname, std::string number, std::string secret);
        void    Name(int index);
        void    ShowData();
};

#endif