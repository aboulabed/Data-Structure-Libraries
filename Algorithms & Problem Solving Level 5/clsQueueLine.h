#pragma once
#include <queue>
#include <stack>
#include "clsDate.h"
using namespace std;
class clsQueueLine
{
	class clsTicket {
	private:
		string Prefix = "";
		size_t TicketNumber = 0;
		string Date = "";
		size_t WaitingClients = 0;
		int ExpectedTime = 0;
	public:
		clsTicket(string Prefix, size_t TicketNumber, size_t WaitingClients, int ExpectedTime) {
			this->Prefix = Prefix;
			this->TicketNumber = TicketNumber;
			this->WaitingClients = WaitingClients;
			this->ExpectedTime = ExpectedTime;
			Date = clsDate::GetSystemDateTimeString();
		}
		void Print() {
			cout << "\t\t\t\t\t\t" << FullNumber() << "\n\n";
			cout << "\t\t\t\t\t" << Date << "\n";
			cout << "\t\t\t\t\tWaiting Clients = " << WaitingClients << "\n";
			cout << "\t\t\t\t\tServe Time In " << WaitingClients * ExpectedTime << " Minutes" << "\n";
			cout << "\n\t\t\t\t----------------------------------\n\n";
		}
		string FullNumber() {
			return Prefix + to_string(TicketNumber);
		}
	};
	string _Prefix;
	int _ClientExpectedTime;
	queue <clsTicket> _QueueLine;
	size_t _TotalClients = 0;
	size_t _ServedClients() {
		return _TotalClients - _QueueLine.size();
	}
	size_t _WaitingClients() {
		return _TotalClients - _ServedClients();
	}

public:
	clsQueueLine(string Prefix, int ClientExpectedTime) {
		_Prefix = Prefix;
		_ClientExpectedTime = ClientExpectedTime;
	}
	void IssueTicket() {

		_TotalClients++;
		clsTicket Ticket(_Prefix, _TotalClients, _WaitingClients(), _ClientExpectedTime);
		_QueueLine.push(Ticket);
	}
	void PrintInfo() {
		cout << "\n\t\t\t\t" << "------------------------------------\n\n";
		cout << "\t\t\t\t" << "\t\tQueue Info\n";
		cout << "\n\t\t\t\t" << "------------------------------------\n\n";
		cout << "\t\t\t\t" << "\tPrefix           = " << _Prefix << "\n";
		cout << "\t\t\t\t" << "\tTotal Clients    = " << _TotalClients << "\n";
		cout << "\t\t\t\t" << "\tServed Clients   = " << _ServedClients() << "\n";
		cout << "\t\t\t\t" << "\tWaiting Clients  = " << _WaitingClients() << "\n";
		cout << "\n\t\t\t\t" << "------------------------------------\n\n";
	}
	void PrintTicketsLineRTL() {
		queue<clsTicket> _TempQueueLine = _QueueLine;
		cout << "\n\t\t\t\tTickets: ";
		while (!_TempQueueLine.empty()) {
			cout << _TempQueueLine.front().FullNumber() << " <-- ";
			_TempQueueLine.pop();
		}
		cout << "\n";
	}
	void PrintTicketsLineLTR() {
		stack<clsTicket> _TempStackLine;
		queue<clsTicket> _TempQueueLine = _QueueLine;
		while (!_TempQueueLine.empty()) {
			_TempStackLine.push(_TempQueueLine.front());
			_TempQueueLine.pop();
		}
		cout << "\n\t\t\t\tTickets: ";
		while (!_TempStackLine.empty()) {
			cout << _TempStackLine.top().FullNumber() << " --> ";
			_TempStackLine.pop();
		}
		cout << "\n";

	}
	void PrintAllTickets() {
		cout << "\n\t\t\t\t\t---Tickets---\n\n";
		cout << "\t\t\t\t----------------------------------\n\n";
		queue<clsTicket> _TempQueueLine = _QueueLine;
		while (!_TempQueueLine.empty()) {
			_TempQueueLine.front().Print();
			_TempQueueLine.pop();
		}
	}
	void ServeNextClient() {
		if (!_QueueLine.empty()) {
			_QueueLine.pop();
		}
	}
};

