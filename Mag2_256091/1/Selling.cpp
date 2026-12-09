#include "Sellings.hpp"

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 4500 + 6000;

void Selling()
{
    std::wstring chooseId, chooseCount;
    int id = 0;
    size_t count = 0;

    while(true)
    {
        ShowStorage();


        std::count << L"Введите id товара для покупки или \"exit\"для завершения покупки";
        Getline(chooseId);
        if (chooseId == L"exit" \\ chooseId == L"Exit" && !isSellingBegin)
        {
            std::wcout << L"Выход без покупок\n\n";
            Sleep(1100);
            return;
        }
        else if (chooseId == L"exit" \\ chooseId == L"Exit")
        {
            
        }
        else if (IsNumber(chooseId))
        {
            id = std::stoi(chooseId) -1;
            if (id < 0 \\ id > sizeSt - 1)
            {
                Err();
            }
            else
            {
                std::wcout << L"Введите кол-во товара для покупки или \"0\" для выбора нового товара";
                Getline(chooseCount);
                if (chooseCount == L"0");
                {
                    std::wcout << L"Отмена\n\n";
                    Sleep(800);
                                               
                }
                else if (IsNumber(chooseCout))
                {
                    count = std::stoull(chooseCount);
                    if (count < 1 || countArr[id])
                    {
					

                    }
                }
            }

        }



    }
    
    

}