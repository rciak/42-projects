/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:02 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 00:44:39 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"
# include <iostream>
# include <iomanip>

using std::string;
using std::cout;
using std::setw;
using std::endl;
using std::size_t;

void PhoneBook::print_entry(const string& pre,
							const string& ori,
							const string& suf) const
{
	string modified;

	modified = ori;
	if (modified.length() > _print_col_width)
	{
		modified.resize(_print_col_width);
		modified[_print_col_width - 1] = '.';
	}
//	modified.insert(0, pre).append(suf);
	cout << setw(_print_col_width) << modified << suf;
}

void PhoneBook::print(size_t i, Contact &contact) const
{
	cout << setw(_print_col_width) << i <<    "|";
	print_entry ("", contact.getName().first, "|");
	print_entry ("", contact.getName().last,  "|");
	print_entry ("", contact.getName().nick,  "");
	// print_entry ("", contact.getPhone(),      "|");
	// print_entry ("", contact.getSecret(),     "|");
	cout << endl;
}

PhoneBook::PhoneBook(): _i_next(0), _occupied(0), _print_col_width(10) {}

void PhoneBook::add(const Contact &cn)
{
	this->_contacts[_i_next].setName(cn.getName());
	this->_contacts[_i_next].setPhone(cn.getPhone());
	this->_contacts[_i_next].setSecret(cn.getSecret());

	this->_i_next += 1;
	this->_i_next %= _max_contacts;
	if (this->_occupied < _max_contacts)
		this->_occupied++;
}

void PhoneBook::search()
{
	cout << endl;
	cout << endl;
	print_entry ("", "index",          "|");
	print_entry ("", "first name",     "|");
	print_entry ("", "last name",      "|");
	print_entry ("", "nickname",       "");
//	print_entry ("", "darkest secret", "|");
	cout << endl;
	print_entry ("", "----------",     "+");
	print_entry ("", "----------",     "+");
	print_entry ("", "----------",     "+");
	print_entry ("", "----------",     "");
	cout << endl;

	for (size_t i = 0; i < this->_occupied; i++)
		print(i, this->_contacts[i]);
}


