/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 20:38:12 by reciak            #+#    #+#             */
/*   Updated: 2026/12/20 20:38:13 by reciak           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

using std::cout;
using std::string;
using std::endl;

int main (int argc, char* argv[])
{
	string s;
	
	if (argc == 1 + 0)
	{
		cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << endl;
		return (0);
	}
	s = "";
	for (int i = 1; i < argc; i++)
		s.append(argv[i]);
	for (string::size_type j = 0; j < s.size(); j++)
		s[j] = toupper(s[j]);
	cout << s << endl;
	return (0);
}
