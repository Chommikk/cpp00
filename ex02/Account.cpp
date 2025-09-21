#include "Account.hpp"
#include <iostream>
#include <ctime>

int	Account::_nbAccounts = 0;
int	Account::_totalAmount = 0;
int	Account::_totalNbDeposits = 0;
int	Account::_totalNbWithdrawals = 0;

Account::~Account(void){
	_nbAccounts  --;
	_displayTimestamp();
	std::cout
		<< " index:" << _accountIndex << ";"
		<< "amount:" << _amount << ";"
		<< "closed" << std::endl;
}

Account::Account(int initial_deposit){
	_accountIndex = _nbAccounts;
	_nbAccounts ++;
	_totalAmount += initial_deposit;
	_amount = initial_deposit;
	_nbDeposits = 0;
	_nbWithdrawals = 0;
	_displayTimestamp();
	std::cout
		<< " index:" << _accountIndex << ";"
		<< "amount:" << _amount << ";"
		<< "created" << std::endl;
}

void	Account::_displayTimestamp(void){
	std::cout << "[19920104_091532]";
}
/*
static void	_displayTimestamp(void){
	std::time_t now = std::time(nullptr);
std::tm* localTime = std::localtime(&now);
	char	buff[18];
	std::strftime(buff, sizeof(buff), "[%Y%m%d_%H%M%S]",localTime);
	std::cout << buff;
}
*/


void	Account::displayAccountsInfos(void){
	_displayTimestamp();
	std::cout 
		<< " accounts:" << _nbAccounts << ";"
		<< "total:" << _totalAmount << ";"
		<< "deposits:" << _totalNbDeposits << ";"
		<< "withdrawals:" << _totalNbWithdrawals << std::endl;
}

void Account::displayStatus (void) const
{
	_displayTimestamp();
	std::cout 
		<< " index:" << _accountIndex << ";"
		<< "amount:" << _amount << ";"
		<< "deposits:" << _nbDeposits<< ";"
		<< "withdrawals:" << _nbWithdrawals<< std::endl;
}

void Account::makeDeposit(int deposit)
{
	int p_amount = _amount;

	_nbDeposits ++;
	_totalNbDeposits ++;
	_amount += deposit;
	_totalAmount += deposit;

	_displayTimestamp();
	std::cout
		<< " index:" << _accountIndex << ";"
		<< "p_amount:" << p_amount << ";"
		<< "deposit:" << deposit << ";"
		<< "amount:" << _amount << ";"
		<< "nb_deposits:" << _nbDeposits << std::endl;
}



bool Account::makeWithdrawal(int withdrawl){
	int p_amount = _amount;
	if (_amount < withdrawl)
	{
		_displayTimestamp();
		std::cout
			<< " index:" << _accountIndex << ";"
			<< "p_amount:" << p_amount << ";"
			<< "withdrawal:refused" << std::endl;
		return (false);
	} else {
		_nbWithdrawals++;
		_totalNbWithdrawals++;
		_amount -= withdrawl;
		_totalAmount -= withdrawl;

		_displayTimestamp();
		std::cout
			<< " index:" << _accountIndex << ";"
			<< "p_amount:" << p_amount << ";"
			<< "withdrawal:" << withdrawl << ";"
			<< "amount:" << _amount << ";"
			<< "nb_withdrawals:" << _nbWithdrawals << std::endl;
		return (true);
	}
}
