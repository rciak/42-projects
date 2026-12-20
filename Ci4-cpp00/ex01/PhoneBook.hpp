/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 17:03:34 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 18:13:18 by reciak           ###   ########.fr       */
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
	void	search() const;

 private:
	bool	_select_number(size_t& choice) const;
	void	_print_entry(const std::string& ori, const std::string& suf) const;
	void	_print_table_headline() const;
	void	_print_table_headline_underline() const;
	void	_print(const size_t i, const Contact& contact) const;
	void	_print_full(const size_t choice, const Contact& contact) const;

 private:
	std::size_t			_i_next;
	std::size_t			_occupied;
	static const size_t	_max_contacts = 8;
	Contact				_contacts[_max_contacts];
	std::size_t			_print_col_width;
};

#endif
