/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:28:15 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 18:57:11 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"
#include <iostream>
# include <iomanip>

using std::string;
using std::cin;
using std::cout;
using std::cerr;
using std::endl;

////////////////////////////////////////////////////////////////////////////////
// main - and helpers
////////////////////////////////////////////////////////////////////////////////
//
// REMARK: Helper functions in anonymous name space are only accessible
//   by functions in the same translation unit / file,
//   cf. static helper functions in C.
namespace
{
	void	print_welcome_message()
	{
		cout << "Welcome to phony tony likely created by a .PHONY tar "
			"after quite some coding war.\n";
	}

	string	choose()
	{
		string	act;
		cout << endl;
		cout << "Please enter one of: ADD, SEARCH, EXIT - ";
		if (!getline(cin, act) && !cin.eof())
			throw(std::runtime_error("choose: problem with getline"));
		if (cin.eof())
			throw(std::runtime_error(
				"choose: getline ended before enter was pressed. "
				"(CTRL + D or issue with piped input?)"));
		return (act);
	}
} // anonymous namespace

int main()
{
	PhoneBook	phonebook;
	Contact		contact;
	string		action;
	
	print_welcome_message();
	try
	{
		do
		{
			action = choose();
			if (action == "ADD")
			{
				contact.record();
				phonebook.add(contact);
			}
			else if (action == "SEARCH")
				phonebook.search();
		} while (action != "EXIT");
	}
	catch (const std::runtime_error& error)
	{
		cerr << endl;
		cerr << "--- \n";
		cerr << "Stopping - " << error.what() << endl;
		return (1);
	}
	cout << endl;
	return (0);
}
