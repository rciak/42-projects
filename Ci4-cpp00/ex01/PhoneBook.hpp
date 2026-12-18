/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:03:34 by reciak            #+#    #+#             */
/*   Updated: 2026/12/18 09:40:16 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# define NUM_CONTACTS 8

class PhoneBook
{
	private:
		Contact	contacts[NUM_CONTACTS];
	public:
		void	add(const Contact &contact);
		void	search();
};

#endif
