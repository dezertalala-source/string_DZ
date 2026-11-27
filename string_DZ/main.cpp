
#include <iostream>
#include <string>
#include <fcntl.h>
#include <io.h>

std::wstring DataFromBD()
{
    return L"Данные из бд";
}

std::wstring DataFromServer()
{
    return L"Данные с сервера";
}

std::wstring DataFromAstral()
{
    return L"Данные из астрала";
}

void ShowInfo(std::wstring(*foo)())
{
    std::wcout << foo() << std::endl;
}

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

    ShowInfo(DataFromBD);
    ShowInfo(DataFromServer);
    ShowInfo(DataFromAstral);

    return 0;
}
