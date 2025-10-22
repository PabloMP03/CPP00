/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/29 00:07:00 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/07/03 10:17:28 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class   PhoneBook
{
    private:
        Contact contacts[8];
        int     max_contact;
        int     index;
        int     old_index;
        int     nb_contact;
    public:
        PhoneBook();
        ~PhoneBook();
        void    AddContact();
        void    FindContact();
};

#endif