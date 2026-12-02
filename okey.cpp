#include <iostream>
#include <string>
#include <windows.h>
#include <limits>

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
    while (cin.fail() || da < 1 || da > 31)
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
    while (cin.fail() || da < 1 || da > 29)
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
    while (cin.fail() || da < 1 || da > 30)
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
    while (cin.fail() || da < 1 || da > 28)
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
string krathma()
{
    string epil;
    cout << "--------------------------------" << endl;
    cout << "Thes Na To Krathseis ???" << endl;
    cout << "--------------------------------" << endl;
    cout << "N.NAI" << endl;
    cout << "--------------------------------" << endl;
    cout << "O.OXI" << endl;
    cin >> epil;
    while (epil != "N" && epil != "O")
    {
        cout << "Vale Ksana Den Ginetai Na Mhn Epilekseis Kati" << endl;
        cout << "--------------------------------" << endl;
        cout << "Thes Na To Krathseis ???" << endl;
        cout << "--------------------------------" << endl;
        cout << "N.NAI" << endl;
        cout << "--------------------------------" << endl;
        cout << "O.OXI" << endl;
        cout << "--------------------------------" << endl;
        cin >> epil;
    }
    return epil;
}
//
//
void vectorilos(string *ch)
{
    if (*ch == "N")
    {
        cout << "Ntaxei Sir" << endl;
    }
    else if (*ch == "O")
    {
        cout << "Paw Sto Vector Twn Antikeimenwn Kai Diagrafw Me Erease To D" << endl;
    }
}
//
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
        cout << "----------------------" << endl;
        cin >> year;
        if (year == 2028 || year == 2032 || year == 2036)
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
        int epomenos = st.wMonth + 1;
        int sir[11] = {2026, 2027, 2028, 2029, 2030, 2031, 2032, 2033, 2034, 2035, 2036};
        //
        //
        if (D.get_year() != 2028 && D.get_year() != 2032 && D.get_year() != 2036) // PREPEI NA TO TSEKARW META
        {
            cout << "To Etos Tou Proiontos Den Einai Dysekto" << endl;
            cout << "----------------------" << endl;
            if (st.wYear == D.get_year())
            {
                diafora = D.get_day() - st.wDay;
                if (st.wMonth == D.get_month())
                {
                    if (diafora == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        vectorilos(&ch);
                    }
                    else if (diafora > 2)
                    {
                        cout << "Ayto To Proion Einai Komple Exeis Xrono Akomh Na To Katanwlwseis " << endl;
                    }
                    else
                    {
                        // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                        cout << "Exei Lhksei" << endl;
                        string ch = krathma();
                        vectorilos(&ch);
                    }
                }
                else
                {
                    if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && D.get_month() == epomenos)
                    {
                        cout << "Anaferomai Stous Mhnes Me 31 Meres " << endl;
                        if (st.wDay == 30 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 31 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 31 && D.get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else
                        {
                            cout << "Eisai Kala Broski" << endl;
                        }
                    }
                    else if ((st.wMonth == 4 || st.wMonth == 6 || st.wMonth == 9 || st.wMonth == 11) && D.get_month() == epomenos)
                    {
                        cout << "Anaferomai Stous Mhnes Me 30 Meres " << endl;
                        if (st.wDay == 29 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 30 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 30 && D.get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else
                        {
                            cout << "Eisai Kala Brrrr" << endl;
                        }
                    }
                    else if ((st.wMonth == 2) && D.get_month() == epomenos)
                    {
                        // ARA TO ETOS DEN EINAI DISEKTO
                        if (st.wDay == 27 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 28 && D.get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else
                        {
                            cout << "Eisai Kala Loski" << endl;
                        }
                    }
                    else
                    {
                        cout << "Eisai Kample Mprokoloko" << endl;
                    }
                }
            }
            else if (st.wYear > D.get_year())
            {
                cout << "Mpro Exei Lhksei" << endl;
                string ch = krathma();
                vectorilos(&ch);
            }
            else if (st.wYear + 1 < D.get_year())
            {
                cout << "Exeis Xrono " << endl;
            }
            else
            {
                // ALLAZEI O XRONOS
                for (int j = 0; j < 11; j++)
                {
                    if (st.wYear == sir[j] && D.get_year() == st.wYear + 1)
                    {
                        if ((st.wMonth == 12) && D.get_month() == 1)
                        {
                            if (st.wDay == 30 && D.get_day() == 1)
                            {
                                cout << "Mpratani Mou Lhgei" << endl;
                                string ch = krathma();
                                vectorilos(&ch);
                            }
                            else if (st.wDay == 31 && D.get_day() == 1)
                            {
                                cout << "Mpratani Mou Lhgei" << endl;
                                string ch = krathma();
                                vectorilos(&ch);
                            }
                            else if (st.wDay == 31 && D.get_day() == 2)
                            {
                                cout << "Mpratani Mou Lhgei" << endl;
                                string ch = krathma();
                                vectorilos(&ch);
                            }
                            else
                            {
                                cout << "Eisai Kala Loco" << endl;
                            }
                        }
                    }
                    else
                    {
                        continue;
                    }
                }
            }
        }
        else
        {
            cout << "Den Exei Erthei Akomh To Etos Lhjhs Tou Proiontos Eisai Kala Alani" << endl;
            if (st.wYear == D.get_year())
            {
                diafora = D.get_day() - st.wDay;
                if (st.wMonth == D.get_month())
                {
                    if (diafora == 2)
                    {
                        cout << "Mpratani Mou Lhgei" << endl;
                        string ch = krathma();
                        vectorilos(&ch);
                    }
                    else if (diafora > 2)
                    {
                        cout << "Ayto To Proion Einai Komple Exeis Xrono Akomh Na To Katanwlwseis " << endl;
                    }
                    else
                    {
                        // Praktika Lew Ston Xrhsth Oti Exei Lhksei To Proion
                        cout << "Exei Lhksei" << endl;
                        string ch = krathma();
                        vectorilos(&ch);
                    }
                }
                else
                {
                    if ((st.wMonth == 1 || st.wMonth == 3 || st.wMonth == 5 || st.wMonth == 7 || st.wMonth == 8 || st.wMonth == 10) && D.get_month() == epomenos)
                    {
                        cout << "Anaferomai Stous Mhnes Me 31 Meres " << endl;
                        if (st.wDay == 30 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 31 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 31 && D.get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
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
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 30 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 30 && D.get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else
                        {
                            cout << "Eisai Kala" << endl;
                        }
                    }
                    else if ((st.wMonth == 2) && D.get_month() == epomenos)
                    {
                        if (st.wDay == 28 && D.get_day() == 1)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else if (st.wDay == 29 && D.get_day() == 2)
                        {
                            cout << "Mpratani Mou Lhgei" << endl;
                            string ch = krathma();
                            vectorilos(&ch);
                        }
                        else
                        {
                            cout << "Eisai Kala" << endl;
                        }
                    }
                    else
                    {
                        cout << "Eisai Kample Mprokoloko" << endl;
                    }
                }
            }
            else
            {
                // ALLAZEI O XRONOS
                for (int j = 0; j < 11; j++)
                {
                    if (st.wYear == sir[j] && D.get_year() == st.wYear + 1)
                    {
                        if ((st.wMonth == 12) && D.get_month() == 1)
                        {
                            if (st.wDay == 30 && D.get_day() == 1)
                            {
                                cout << "Mpratani Mou Lhgei" << endl;
                                string ch = krathma();
                                vectorilos(&ch);
                            }
                            else if (st.wDay == 31 && D.get_day() == 1)
                            {
                                cout << "Mpratani Mou Lhgei" << endl;
                                string ch = krathma();
                                vectorilos(&ch);
                            }
                            else if (st.wDay == 31 && D.get_day() == 2)
                            {
                                cout << "Mpratani Mou Lhgei" << endl;
                                string ch = krathma();
                                vectorilos(&ch);
                            }
                            else
                            {
                                cout << "Eisai Kala" << endl;
                            }
                        }
                    }
                    else
                    {
                        continue;
                    }
                }
            }
        }
    }
    return 0;
}
