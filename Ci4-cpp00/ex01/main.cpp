/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:28:15 by reciak            #+#    #+#             */
/*   Updated: 2026/12/18 21:01:03 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "PhoneBook.hpp"
#include "Contact.hpp"

using std::string;
using std::cout;
using std::endl;
using std::cin;

// REMARK: Helper functions in Anonymous name space are only accessible
//   by functions in the same translation unit / file,
//   cf. static helper functions in C.
namespace {

void	print_welcome_message()
{
	cout << "Welcome to phony tony likely created by a .PHONY tar "
		"after quite some coding war.\n\n";
}

void	read_entry(string& s, const string& what)
{
	cout << "Please enter " << what ;
	cout.flush();
	cin >> s;
}

void	record_entries(Contact &cn)
{
	Contact::Name	name;
	string			phone;
	string			secret;

	read_entry(name.first, "first name:     ");
	read_entry(name.last,  "last name:      ");
	read_entry(name.nick,  "nick name:      ");
	read_entry(phone,      "phone number:   ");
	read_entry(secret,     "darkest secret: ");
	cn.setName(name);
	cn.setPhone(phone);
	cn.setSecret(secret);
}

} // anonymous namespace

int main()
{
	PhoneBook		phonebook;
	Contact			contact;

	print_welcome_message();
	for (size_t j = 0; j < 3; j++)
	{
		record_entries(contact);
		phonebook.add(contact);
		cout << endl;
	};
	phonebook.search();
	return (0);
}
