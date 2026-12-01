#include <iostream>
#include <vector>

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
        // TO PAIRNW APO TO WINDOWS API;
        cout << "Emfanise Thn Hmeromhnia " << endl;
        cout << "----------------------" << endl;
        cout << D.get_day() << "/" << D.get_month() << "/" << D.get_year() << endl;
    }
    return 0;
}