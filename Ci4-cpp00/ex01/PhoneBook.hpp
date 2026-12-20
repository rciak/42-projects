/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:03:34 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 14:12:23 by reciak           ###   ########.fr       */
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
	void	_print_entry(const std::string& ori, const std::string& suf) const;
	void	_print_table_headline();
	void	_print_table_headline_underline();
	void	_print(size_t i, Contact &contact) const;

 private:
	std::size_t			_i_next;
	std::size_t			_occupied;
	static const size_t	_max_contacts = 8;
	Contact				_contacts[_max_contacts];
	std::size_t			_print_col_width;
};

#endif
