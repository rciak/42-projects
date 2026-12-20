/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:32:02 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 19:00:35 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"
# include <iostream>
# include <iomanip>

using std::string;
using std::cin;
using std::cout;
using std::right;
using std::setw;
using std::endl;
using std::size_t;

PhoneBook::PhoneBook():
	_i_next(0), _occupied(0), _print_col_width(10) {}

////////////////////////////////////////////////////////////////////////////////
// add
////////////////////////////////////////////////////////////////////////////////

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

void PhoneBook::_print_entry(const string& ori, const string& suf) const
{
	string modified;

	modified = ori;
	if (modified.length() > _print_col_width)
	{
		modified.resize(_print_col_width);
		modified[_print_col_width - 1] = '.';
	}
	cout << right << setw(_print_col_width) << modified << suf;
}

void PhoneBook::_print(const size_t i, const Contact &contact) const
{
	cout << right <<setw(_print_col_width) << i <<    "|";
	_print_entry (contact.getName().first, "|");
	_print_entry (contact.getName().last,  "|");
	_print_entry (contact.getName().nick,  "");
	cout << endl;
}

void PhoneBook::_print_full(const size_t choice, const Contact& contact) const
{
	cout << setw(_print_col_width) << choice <<    "|";
	_print_entry (contact.getName().first, "|");
	_print_entry (contact.getName().last,  "|");
	_print_entry (contact.getName().nick,  "");
	_print_entry (contact.getPhone(),      "|");
	_print_entry (contact.getSecret(),     "");
	cout << endl;
}

void PhoneBook::_print_table_headline() const
{
	cout << endl;
	_print_entry ("index",          "|");
	_print_entry ("first name",     "|");
	_print_entry ("last name",      "|");
	_print_entry ("nickname",       "");
}

void PhoneBook::_print_table_headline_underline() const
{
	cout << endl;
	_print_entry ("----------",     "+");
	_print_entry ("----------",     "+");
	_print_entry ("----------",     "+");
	_print_entry ("----------",     "");
	cout << endl;
}

bool PhoneBook:: _select_number(size_t& choice) const
{
	string	input;

	cout << endl;
	cout << "Please select index between 0 and " << _occupied - 1 << ": ";
	if (!getline(cin, input) && !cin.eof())
		throw(std::runtime_error("_select_number: problem with getline"));
	if (cin.eof())
		throw(std::runtime_error(
			"read_entry: getline ended before enter was pressed. "
			"(CTRL + D or issue with piped input?)"));
	cout << endl;
	if (input.size() != 1)
		return (false);
	if (input.find_first_not_of("01234567") != string::npos)
		return (false);
	choice = input[0] - '0';
	if (choice >= _occupied)
		return (false);
	return (true);
}

void PhoneBook::search() const
{
	size_t	choice;
	if (this->_occupied == 0)
	{
		cout << "No entries yet!\n";
		return ;
	}
	_print_table_headline();
	_print_table_headline_underline();
	for (size_t i = 0; i < this->_occupied; i++)
		_print(i, this->_contacts[i]);
	while (!_select_number(choice))
		;
	this->_contacts[choice].list();
}
