/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:03:34 by reciak            #+#    #+#             */
/*   Updated: 2026/12/18 21:00:41 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <cstddef>
# include "Contact.hpp"

class PhoneBook
{
	public:
		PhoneBook();
		void	add(const Contact &contact);
		void	search();

	private:
		std::size_t			_i_next;
		std::size_t			_occupied;
		static const size_t	_max_contacts = 8;
		Contact				_contacts[_max_contacts];
};

#endif
