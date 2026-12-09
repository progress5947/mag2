#include "Authorization.hpp"
#include <io.h>
#include <fcntl.h>
#include <string>

int main()
{
	_setmode(_fileno(stdin), _O_U16TEXT);
	_setmode(_fileno(stdout), _O_U16TEXT);

	Start();


	delete[]loginArr;
	delete[]passArr;
	delete[]statusArr;
	delete[]userIdArr;
    delete[]salesArr;
    delete[]fineArr;
    

	if (isStorageCreated)
	{
		delete[]idArr;
		delete[]nameArr;
		delete[]priceArr;
		delete[]countArr;
	}




	return 0;
}

}
