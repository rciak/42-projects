/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:23:37 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 19:00:16 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Contact.hpp"
# include <iostream>
# include <iomanip>

using std::string;
using std::size_t;
//
using std::cin;
using std::cout;
using std::endl;
using std::setw;
using std::left;

////////////////////////////////////////////////////////////////////////////////
// Getters
////////////////////////////////////////////////////////////////////////////////

const Contact::Name& Contact::getName() const
{
	return (this->_name);
}

const std::string& Contact::getPhone() const
{
	return (this->_phone);
}

const std::string& Contact::getSecret() const
{
	return (this->_secret);
}

////////////////////////////////////////////////////////////////////////////////
// Setters
////////////////////////////////////////////////////////////////////////////////

//
// setName helpers
//
// REMARK: Helper functions in Anonymous name space are only accessible
//   by functions in the same translation unit / file,
//   cf. static helper functions in C.
namespace
{
	string from_to(const char start, const char end)
	{
		string s;

		s = "";
		for (char j = start; j <= end; j++)
			s += j;
		return (s);
	}

	// Just to demonstate why setters can be useful a (very rudimentary) sample
	// checker of input was added.
	// It has obvious gaps but that was not the focus of this exercise...
	string valid_or_default(const string& s, const string &allowed)
	{
		if (s == "" || s.find_first_not_of(allowed) != string::npos)
			return ("INVALID");
		return (s);
	}
} // anonymous namespace

void Contact::setName(const Name name)
{
	string allowed;

	allowed = from_to('a', 'z') + from_to('A', 'Z') + "_-'";
	this->_name.first = valid_or_default(name.first, allowed);
	this->_name.last  = valid_or_default(name.last, allowed);
	this->_name.nick  = valid_or_default(name.nick, allowed);
}

void Contact::setPhone(const string& fancy_num)
{
	this->_phone = valid_or_default(fancy_num, from_to('0', '9') + "+/-");
}

void Contact::setSecret(const string& secret)
{
	this->_secret = valid_or_default(secret, from_to(' ', '~'));
}

////////////////////////////////////////////////////////////////////////////////
// record()
////////////////////////////////////////////////////////////////////////////////

namespace
{
	void	read_entry(string& s, const string& what)
	{
		cout << "Please enter " << what;
		cout.flush();
		if (!getline(cin, s) && !cin.eof())
			throw(std::runtime_error("read_entry: problem with getline"));
		if (cin.eof())
			throw(std::runtime_error(
				"read_entry: getline ended before enter was pressed. "
				"(CTRL + D or issue with piped input?)"));
	}
} // anonymous namespace

void	Contact::record()
{
	read_entry(this->_name.first, "first name:     ");
	read_entry(this->_name.last,  "last name:      ");
	read_entry(this->_name.nick,  "nick name:      ");
	read_entry(this->_phone,      "phone number:   ");
	read_entry(this->_secret,     "darkest secret: ");
}

////////////////////////////////////////////////////////////////////////////////
// list()
////////////////////////////////////////////////////////////////////////////////

void	Contact::list() const
{
	size_t	len;
	string	longest;

	longest = "darkest secret";
	len =  longest.length() + 2;
	cout << left << setw(len) << "first name:"     << this->_name.first << endl;
	cout << left << setw(len) << "last name:"      << this->_name.last  << endl;
	cout << left << setw(len) << "nick name:"      << this->_name.nick  << endl;
	cout << left << setw(len) << "phone number:"   << this->_phone      << endl;
	cout << left << setw(len) << "darkest secret:" << this->_secret     << endl;
}
