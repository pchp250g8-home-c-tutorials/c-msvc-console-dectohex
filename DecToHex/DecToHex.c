// DecToOct.c : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <stdint.h>

int main(int argc, char* argv[])
{
    char chAnswer;
    bool bLowerCase;
    long long uDecNumber, uTempVal;
    unsigned int nHexDigits = 0;
    printf("Input an unsigned integer number\r\n");
    scanf("%lld", &uDecNumber);
    getchar();
    if (uDecNumber < 0 || uDecNumber > UINT32_MAX)
    {
        printf("Incorrect number format\r\n");
        getc(stdin);
        return 0;
    }
    printf("Lower case ? (y/n) ");
    chAnswer = getc(stdin);
    getchar();
    bLowerCase = chAnswer == 'y' || chAnswer == 'Y';
    uTempVal = uDecNumber;
    while (uTempVal > 0)
    {
        nHexDigits++;
        uTempVal /= 16;
    }
    if (nHexDigits > 0)
    {
        char* szHexNum = (char*)calloc(nHexDigits + 1, sizeof(char));
        if (szHexNum == NULL) return -1;
        memset(szHexNum, 0, nHexDigits + 1);
        uTempVal = uDecNumber;
        for (unsigned int i = 0; i < nHexDigits; i++)
        {
            char chHexDighit = '\0';
            int nHexDigit = uTempVal % 16;
            if (nHexDigit >= 0 && nHexDigit <= 9)
                chHexDighit = '0' + nHexDigit;
            else if (nHexDigit >= 10 && nHexDigit <= 15 && bLowerCase)
                chHexDighit = 'a' + nHexDigit - 10;
            else if (nHexDigit >= 10 && nHexDigit <= 15)
                chHexDighit = 'A' + nHexDigit - 10;
            szHexNum[nHexDigits - 1 - i] = chHexDighit;
            uTempVal /= 16;
        }
        printf("The hexadecimal equivalent of the decimal number %lld is %s\r\n", uDecNumber, szHexNum);
        free(szHexNum);
    }
    else
    {
        char szHexNum[] = "0";
        printf("The hexadecimal equivalent of the decimal number %lld is %s\r\n", uDecNumber, szHexNum);
    }
    getc(stdin);
    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
