#include <iostream>
#include <windows.h>
#include <limits>

using namespace std;

class APP
{
private:
    string Product_Name, areskia;
    long long Product_ID;
    double Weight, Calories, Proteins;
    int day, month, year;

public:
    /*Ftiaxnw me ton constructora to proion*/
    APP(string P_R, string ar, double Wght, double Clrs, double Prtn, int da, int mo, int ye, long long chv)
    {
        Product_Name = P_R;
        areskia = ar;
        Weight = Wght;
        Calories = Clrs;
        Proteins = Prtn;
        day = da;
        month = mo;
        year = ye;
        Product_ID = chv;
    }
    /*Getters */
    /*       */
    /*      */
    string get_name()
    {
        return Product_Name;
    }
    /*       */
    /*      */
    string get_areskia()
    {
        return areskia;
    }
    /*       */
    /*      */
    double get_weight()
    {
        return Weight;
    }
    /*       */
    /*      */
    double get_calories()
    {
        return Calories;
    }
    /*       */
    /*      */
    double get_proteins()
    {
        return Proteins;
    }
    /*       */
    /*      */
    int get_day()
    {
        return day;
    }
    /*       */
    /*      */
    int get_month()
    {
        return month;
    }
    /*       */
    /*      */
    int get_year()
    {
        return year;
    }
    /*       */
    /*      */
    long long get_id()
    {
        return Product_ID;
    }
};

// Akomh Mia Clash
//
//
class DILIS
{
private:
    string la1; // prosdiorizei thn epilogh tou xrhsth pio sugkekrimena ti thelei na emfanisei apo to menou twn prointwn
    APP P;
public:
    DILIS(string la1, string P_R, string ar, double Wght, double Clrs, double Prtn, int da, int mo, int ye, long long chv) : la1(la1), P(P_R, ar, Wght, Clrs, Prtn, da, mo, ye, chv) {}
};
// KOMMATI SUNARTHSEWN
string bar()
{
    cout << "Aderfe Theleis Na Deis To Onoma,Varos,Thermides,Proteines Tou Prointos?" << endl;
    string d1;
    cout << "An NAI VALE N ALLIWS AN OXI VALE O" << endl;
    cout << "------MENU-------" << endl;
    cout << "N.NAI" << endl;
    cout << "-----------------" << endl;
    cout << "O.OXI" << endl;
    cout << "-----------------" << endl;
    cin >> d1;
    while (d1 != "N" && d1 != "O")
    {
        cout << "Ksanavale Partale" << endl;
        cout << "-----------------" << endl;
        cout << "Prepei Na Peis Nai 'H Oxi " << endl;
        cin >> d1;
    }
    return d1;
}
//
//
string ops(string *d)
{
    cout << "------MENU-------" << endl;
    do
    {
        cout << "1.EMFANISH ONOMATOS PROINTOS" << endl;
        cout << "2.EMFANISH VAROUS PROINTOS" << endl;
        cout << "3.EMFANISH THERMIDWN PROINTOS" << endl;
        cout << "4.EMFANISH PROTEINWN PROINTOS" << endl;
        cout << "5.KAMIA" << endl;
    } while (*d == "5");
    return *d;
}
//
//
//
//
int main()
{
    cout << "Posa Prointa Theleis Na Valeis" << endl;
    string Product_Name, areskia;
    long long Product_ID;
    double Weight, Calories, Proteins;
    int day, month, year, i, count;
    cin >> count;
    for (i = 0; i < count; i++)
    {
        cout << "Vale Onoma " << endl;
        cin.ignore();
        getline(cin, Product_Name);
        cout << "---------------" << endl;
        cout << "Vale Varos" << endl;
        cin >> Weight;
        cout << "---------------" << endl;
        cout << "Vale Calories" << endl;
        cin >> Calories;
        cout << "---------------" << endl;
        cout << "Vale Proteines" << endl;
        cin >> Proteins;
        cout << "---------------" << endl;
        cout << "Vale Mera Lhkshs" << endl;
        cin >> day;
        cout << "---------------" << endl;
        cout << "Vale Mhna Lhkshs" << endl;
        cin >> month;
        cout << "---------------" << endl;
        cout << "Vale Xrono Lhjhs" << endl;
        cin >> year;
        cout << "---------------" << endl;
        cout << "Vale Kwdiko Prointos" << endl;
        cin >> Product_ID;
        cout << "---------------" << endl;
        cout << "Vale Areskia" << endl;
        cin >> areskia;
        cout << "---------------" << endl;
        cout << "Ftiaxnw To Antikeimeno " << endl;
        APP BK(Product_Name, areskia, Weight, Calories, Proteins, day, month, year, Product_ID);
        string d = bar();
        if (d == "O")
        {
            cout << "Ntaxei Sir Afou Den Thes " << endl;
        }
        else
        {
            string la = ops(&d);
        }
    }
    return 0;
}
