/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:23:37 by reciak            #+#    #+#             */
/*   Updated: 2026/12/18 20:23:08 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Contact.hpp"
# include <iostream>

using std::string;
using std::size_t;
using std::cout;
using std::endl;

//
// Getters
//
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

//
// Setters (with (only very rudimentary) checkers of input - not the focus ...)
//
// REMARK: Helper functions in Anonymous name space are only accessible
//   by functions in the same translation unit / file,
//   cf. static helper functions in C.
namespace {

string from_to(const char start, const char end)
{
	string s;

	s = "";
	for (char j = start; j <= end; j++)
		s += j;
	return (s);
}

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
	this->_phone = valid_or_default(fancy_num, from_to('0', '9') + "/-");
}

void Contact::setSecret(const string& secret)
{
	this->_secret = valid_or_default(secret, from_to(' ', '~'));
}

void Contact::print() const
{
	cout
		<< this->getName().first << " "
		<< this->getName().last  << " "
		<< this->getName().nick  << " "
		<< this->getPhone()      << " "
		<< this->getSecret()     << " "
		<< endl;
}
