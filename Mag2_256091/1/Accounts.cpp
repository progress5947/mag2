#include "Accouts.hpp"

size_t userSize = 3;
size_t currentId = 0;
std::wstring currentStatus;

std::wstring* loginArr = new std::wstring[userSize]{L"admin", L"user1", L"user2"};
std::wstring* passArr  = new std::wstring[userSize]{L"admin", L"user1", L"user2"};
std::wstring* statusArr = new std::wstring[userSize]{L"SuperAdmin", L"Admin", L"User"};
unsigned int* userIdArr = new unsigned int[userSize] {0, 1, 2};

size_t maxLogin = 12;
size_t minLogin = 5;
size_t maxPass = 16;
size_t minPass = 6;

bool isSetCreated = false;

std::unordered_set <wchar_t> loginSymbols;
std::unordered_set <wchar_t> passSymbols;

void ChangeAccounts()

void CreateNewAccout()
{
	std::wstring chooseLogin, choosePass, chooseStatus, choose;

	while (true)
	{
		while (true)
		{
			system("cls");
			std::wcout << L"Введите логин нового пользователя или \ exit\" для выхода: ";
			Getline(chooseLogin);
			if (chooseLogin == L"exit" || chooseLogin == L"Exit")
			{
				std::wcout << L"Отмена создания учетной записи\n\n";
				Sleep(1500);
				return;
			}
			if (choose == L"1")
			{
				chooseStatus = L"User";
                break;
			}
			else if(choose == L"2")
			{
				chooseStatus = L"Admin"
                break;
			}
            else
            {
                Err();
            }
		}
	}
}

void CreateNewAccout()

void ShowUser(int mode)

void ChangePass()
{
    std::wstring chooseID, currentPass, newPass, verifyPass, choose;
    int id = 0;
    while(true)
}


void ChangeStatus()

void DeleteAccount()
{
    std::wstring chooseId, pass, verifyPass, choose;
    int id = 0;

}


void CreateSet()
{
	for (wchar_t i = "0"; i <= "9"; i++)
	{
		LoginSymbols.insert(i);

	}
	for (wchar_t i = "A"; i <= "Z"; i++)
	{
		loginSymbols.insert(i);

	}
	for (wchar_t i = "a"; i <= "z"; i++)
	{
		loginSymbols.insert(i);
	}
	for (wchar_t i = "!"; i <= "~"; i++)
	{
		passSymbols.insert(i);
	}
	isSetCreated = true;


}

bool CheckLogin(const std::wstring& Login)
{
	if (login.size() < minLogin)
	{
		std::wcout << L"Оштбка длины логинаю Допустимо от" << minLogin << L"до"
			<< maxLogin << L"символы\n\n";
		Sleep(1500);
		return false;
	}
}

for (size_t i = 0; i < userSize; i++)
{
	if (login == loginArr[i])
	{
		std::wcout << L"Такой пользователь уже есть\n\n";
		Sleep(1500);
		return false;

	}


}

for (size_t i = 0; i < login.size(); i++)
{
	if (!loginSymbols.count(login[i])
	{
		std::wcout << L"Некоретные символы логина!\n";
		std::wcout << L"Допустимые символы: A-Z, 0-9\n";
		Sleep(2000);
		return false;
	}
	else if (login[i] >= L"A" && login[i] <= L"Z" || (login[i] >= L"a" && login[i] <= L"z"))
	{
		count++;
	}
}

if (count >= 3) 
{

	return true;

}
else
{
	std::wxout << L"Слишком мало буквенных символов в пароле.Минимум" << count << L"\n\n";
	Sleep(2000);
	return false;
}

{
	std::wstring choose;

	while (true)
	{
		system("cls");

		std::wcout << L"\n\n\t\t\tРедактор учетных записей \"wmarket\"\n\n";
		std::wcout << L"1 - создать новый аккаунт\n";
		std::wcout << L"2 - показать своих сотрудников\n";
		std::wcout << L"3 - изменить права пользователя\n";
		std::wcout << L"4 - изменить лимиты склада\n";
		std::wcout << L"0 - Выход\n\n";

		Getline(choose);

		if (choose == L"1")
		{
			AddNewProduct();
		}

	}
}
