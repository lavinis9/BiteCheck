#include <iostream>
#include <vector>
#include <windows.h>
#include <unordered_map>

#define plithos_etwn 18

using namespace std;

class DILIS
{
private:
    int day, month, year;

public:
    /*Ftiaxnw me ton constructora to proion*/
    DILIS(int day, int month, int year)
    {
        this->day = day;
        this->month = month;
        this->year = year;
    }
    /*Getters */
    /*       */
    int get_day()
    {
        return day;
    }
    /*       */
    int get_month()
    {
        return month;
    }
    /*       */
    int get_year()
    {
        return year;
    }
    /*       */
};

// Kommati Sunarthsewn
int eisodos_meras1(int da)
{
    while (da < 1 || da > 31)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
//
int eisodos_meras2(int da)
{
    while (da < 1 || da > 29)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
//
int eisodos_meras3(int da)
{
    while (da < 1 || da > 30)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
//
int eisodos_meras4(int da)
{
    while (da < 1 || da > 28)
    {
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << "Den Ginetai Na Dwseis Auth Thn Mera" << endl;
        cout << "--------------------------------" << endl;
        cout << "Ksanadwse " << endl;
        cin >> da;
    }
    return da;
}
//
int main()
{
    int count, day, month, year;
    cout << "Posa Prointa Tha Ftiaxeis??" << endl;
    cin >> count;
    for (int i = 0; i < count; i++)
    {
        cout << "----------------------" << endl;
        cout << "Vale Mhna Proiontos" << endl;
        cin >> month;
        cout << "----------------------" << endl;
        cout << "Vale Xrono Prointos" << endl;
        cin >> year;
        if (year == 2028 || year == 2032 || 2036)
        {
            // ANAFERWMAI STA DYSEKTA ETH
            if (month == 2)
            {
                cout << "Vale Mera" << endl;
                cout << "----------------------" << endl;
                cin >> day;
                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                day = eisodos_meras2(day);
            }
            else if ((month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12))
            {
                cout << "Vale Mera" << endl;
                cout << "----------------------" << endl;
                cin >> day;
                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                day = eisodos_meras1(day);
            }
            else
            {
                cout << "Vale Mera" << endl;
                cout << "----------------------" << endl;
                cin >> day;
                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                day = eisodos_meras3(day);
            }
        }
        else
        {
            // DEN ANAFEROMAI STA DYSKETA ETH
            //
            //
            // ANAFERWMAI STA KANONIKA ETH
            if (month == 2)
            {
                cout << "Vale Mera" << endl;
                cout << "----------------------" << endl;
                cin >> day;
                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                day = eisodos_meras4(day);
            }
            else if ((month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12))
            {
                cout << "Vale Mera" << endl;
                cout << "----------------------" << endl;
                cin >> day;
                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                day = eisodos_meras1(day);
            }
            else
            {
                cout << "Vale Mera" << endl;
                cout << "----------------------" << endl;
                cin >> day;
                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }
                day = eisodos_meras3(day);
            }
        }
        // PRIN FTIAXW TO ANTIKEIMENO
        DILIS D(day, month, year);
        //
        // TO PAIRNW APO TO WINDOWS API
        SYSTEMTIME st;
        GetLocalTime(&st);
        cout << "----------------------" << endl;
        cout << "H Hmeromina Pou Kataxwreises Ta Prointa Einai :" << endl;
        cout << st.wDay << "/" << st.wMonth << "/" << st.wYear << endl;
        cout << "----------------------" << endl;
        int diafora;
        //
        //
        if (st.wYear != 2028 && st.wYear != 2032 && st.wYear != 2036) // PREPEI NA TO TSEKARW META
        {
            cout << "To Etos Tou Proiontos Den Einai Dysekto" << endl;
            cout << "----------------------" << endl;
            if (st.wYear == D.get_year())
            {
                diafora = D.get_day() - st.wDay;
                if (st.wMonth == D.get_month())
                {
                    if (diafora <= 2)
                    {
                        cout << "Tha Kaneis Erwthsh Ston Xrhsth An Theilei Na To Krathsei" << endl;
                        cout << "-------------------------------------------------" << endl;
                        cout << "Se Periptosh Pou Thelei Afhnei To Programma Ws Exei" << endl;
                        cout << "-------------------------------------------------" << endl;
                        cout << "Eidalws To Kanei Delete Apo Erease Pio Sugkekrimena Apo To Vector" << endl;
                    }
                    else
                    {
                        cout << "Ayto To Proion Einai Komple Exeis Xrono Akomh Na To Katanwlwseis " << endl;
                    }
                }
                else
                {
                    int epomenos = st.wMonth + 1;
                    if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && D.get_month() == epomenos)
                    {
                        cout << "Anaferomai Stous Mhnes Me 31 Meres " << endl;
                        if (st.wDay == 30 && D.get_day() == 1)
                        {
                            cout << "Mpro Mou Lhgei" << endl; // ERWTHSH STON XRHSTH GIA TO AN THELEI NA TO KATANALWSEI H NA TO SVHSEI
                        }
                        else if (st.wDay == 31 && D.get_day() == 1)
                        {
                            cout << "Mpro mou Lhgei" << endl; // ERWTHSH STON XRHSTH GIA TO AN THELEI NA TO KATANALWSEI H NA TO SVHSEI
                        }
                        else if (st.wDay == 31 && D.get_day() == 2)
                        {
                            cout << "Mpro mou Lhgei" << endl; // ERWTHSH STON XRHSTH GIA TO AN THELEI NA TO KATANALWSEI H NA TO SVHSEI
                        }
                        else
                        {
                            cout << "Eisai Kala" << endl;
                        }
                    }
                    else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && D.get_month() == epomenos)
                    {
                        cout << "Anaferomai Stous Mhnes Me 30 Meres " << endl;
                        if (st.wDay == 29 && D.get_day() == 1)
                        {
                            cout << "Mpro Mou Lhgei" << endl; // ERWTHSH STON XRHSTH GIA TO AN THELEI NA TO KATANALWSEI H NA TO SVHSEI
                        }
                        else if (st.wDay == 30 && D.get_day() == 1)
                        {
                            cout << "Mpro mou Lhgei" << endl; // ERWTHSH STON XRHSTH GIA TO AN THELEI NA TO KATANALWSEI H NA TO SVHSEI
                        }
                        else if (st.wDay == 30 && D.get_day() == 2)
                        {
                            cout << "Mpro mou Lhgei" << endl; // ERWTHSH STON XRHSTH GIA TO AN THELEI NA TO KATANALWSEI H NA TO SVHSEI
                        }
                        else
                        {
                            cout << "Eisai Kala" << endl;
                        }
                    }
                    else if ((st.wMonth == 2) && D.get_month() == epomenos)
                    {
                    }
                }
            }
            else
            {
                // Tha Deixei
            }
        }
        else
        {
            cout << "Anaferomai Sta Dysekta Eth" << endl;
        }
    }
    return 0;
}
