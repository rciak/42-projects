/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:02 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 14:19:07 by reciak           ###   ########.fr       */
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

PhoneBook::PhoneBook():
	_i_next(0), _occupied(0), _print_col_width(10) {}

////////////////////////////////////////////////////////////////////////////////
// _print_entry
////////////////////////////////////////////////////////////////////////////////

void PhoneBook::_print_entry(const string& ori, const string& suf) const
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

////////////////////////////////////////////////////////////////////////////////
// _print
////////////////////////////////////////////////////////////////////////////////


void PhoneBook::_print(size_t i, Contact &contact) const
{
	cout << setw(_print_col_width) << i <<    "|";
	_print_entry (contact.getName().first, "|");
	_print_entry (contact.getName().last,  "|");
	_print_entry (contact.getName().nick,  "");
	// _print_entry (contact.getPhone(),      "|");
	// _print_entry (contact.getSecret(),     "|");
	cout << endl;
}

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

////////////////////////////////////////////////////////////////////////////////
// search
////////////////////////////////////////////////////////////////////////////////

void PhoneBook::_print_table_headline()
{
	cout << endl;
	_print_entry ("index",          "|");
	_print_entry ("first name",     "|");
	_print_entry ("last name",      "|");
	_print_entry ("nickname",       "");
}

void PhoneBook::_print_table_headline_underline()
{
	cout << endl;
	_print_entry ("----------",     "+");
	_print_entry ("----------",     "+");
	_print_entry ("----------",     "+");
	_print_entry ("----------",     "");
	cout << endl;
}

void PhoneBook::search()
{
	if (this->_occupied == 0)
	{
		cout << "No entries yet!\n";
		return ;
	}
	_print_table_headline();
	_print_table_headline_underline();
	for (size_t i = 0; i < this->_occupied; i++)
		_print(i, this->_contacts[i]);
}


