// ************************************************************************** //
//                                                                            //
//                tests.cpp for GlobalBanksters United                        //
//                Created on  : Thu Nov 20 23:45:02 1989                      //
//                Last update : Wed Jan 04 09:23:52 1992                      //
//                Made by : Brad "Buddy" McLane <bm@gbu.com>                  //
//                                                                            //
// ************************************************************************** //

#include <vector>
#include <algorithm>
#include <functional>
#include "Account.hpp"


int		main( void ) {

	//like an array of Account objects can grow and shrink during runtime
	typedef std::vector<Account::t>							  accounts_t;
	//like an array of ints
	typedef std::vector<int>								  ints_t;
	//contains iterator of accounts_t and ints_t
	//iterator is like an index witch wich you access the vector
	//this is like a struct that contains counter for accounts_t and ints_t
	typedef std::pair<accounts_t::iterator, ints_t::iterator> acc_int_t;

	//array of integers
	int	const				amounts[]	= { 42, 54, 957, 432, 1234, 0, 754, 16576 };
	// how many integers does amounts contain
	size_t const			amounts_size( sizeof(amounts) / sizeof(int) );
	// this uses constructor of vector, it starts with amounts[0] and ends with
	// amount [7] in this case and passes the value to constructor for Account 
	// Account takes it as an initial deposit and uses the account constructor
	// prints also message when created
	accounts_t				accounts( amounts, amounts + amounts_size );
	//beginngin counter of account_t like account[0]
	accounts_t::iterator	acc_begin	= accounts.begin();
	//last counter of account_t like account[-1] in python
	accounts_t::iterator	acc_end		= accounts.end();

	//array of integers
	int	const			d[]			= { 5, 765, 564, 2, 87, 23, 9, 20 };
	// how many integers does amounts contain
	size_t const		d_size( sizeof(d) / sizeof(int) );
	//initialization of vercor which is cpp array that can be resized during
	//runtime
	ints_t				deposits( d, d + d_size );
	// first counter
	ints_t::iterator	dep_begin	= deposits.begin();
	// last counter
	ints_t::iterator	dep_end		= deposits.end();

	//exactly same thing with withdrawls
	int	const			w[]			= { 321, 34, 657, 4, 76, 275, 657, 7654 };
	size_t const		w_size( sizeof(w) / sizeof(int) );
	ints_t				withdrawals( w, w + w_size );
	ints_t::iterator	wit_begin	= withdrawals.begin();
	ints_t::iterator	wit_end		= withdrawals.end();

	//funcion that display all account info this is the output
	//[19920104_091532] accounts:8;total:20049;deposits:0;withdrawals:0
	Account::displayAccountsInfos();
	// dsisplays status of each account like python forloop
	std::for_each( acc_begin, acc_end, std::mem_fun_ref( &Account::displayStatus ) );

	for ( acc_int_t it( acc_begin, dep_begin );
		  it.first != acc_end && it.second != dep_end;
		  ++(it.first), ++(it.second) ) {

		(*(it.first)).makeDeposit( *(it.second) );
	}

	Account::displayAccountsInfos();
	std::for_each( acc_begin, acc_end, std::mem_fun_ref( &Account::displayStatus ) );

	for ( acc_int_t it( acc_begin, wit_begin );
		  it.first != acc_end && it.second != wit_end;
		  ++(it.first), ++(it.second) ) {

		(*(it.first)).makeWithdrawal( *(it.second) );
	}

	Account::displayAccountsInfos();
	std::for_each( acc_begin, acc_end, std::mem_fun_ref( &Account::displayStatus ) );

	return 0;
}


// ************************************************************************** //
// vim: set ts=4 sw=4 tw=80 noexpandtab:                                      //
// -*- indent-tabs-mode:t;                                                   -*-
// -*- mode: c++-mode;                                                       -*-
// -*- fill-column: 75; comment-column: 75;                                  -*-
// ************************************************************************** //
