#include <iostream>
#include <windows.h>
#include <limits>
#include <vector>
#include <list>
#include <algorithm>

using namespace std;

class APP
{
protected:
    string Product_Name;
    long long Product_ID;
    double Weight, Calories, Proteins;
    int day, month, year;

public:
    /*Ftiaxnw me ton constructora to proion*/
    APP(string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, long long chv)
    {
        Product_Name = P_R;
        Weight = Wght;
        Calories = Clrs;
        Proteins = Prtn;
        day = da;
        month = mo;
        year = ye;
        Product_ID = chv;
    }
    //
    // Aplh Methodos
    void ta_panta()
    {
        cout << "To Onoma Tou Prointos Einai:" << Product_Name << endl;
        cout << "-----------------" << endl;
        cout << "To Varos Tou Prointos Einai:" << Weight << endl;
        cout << "-----------------" << endl;
        cout << "Oi Thermides Tou Proiontos Einai:" << Calories << endl;
        cout << "-----------------" << endl;
        cout << "Oi Proteines Tou Prointos Einai:" << Proteins << endl;
        cout << "-----------------" << endl;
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
    APP P;      // Sunthesi

public:
    DILIS(string la1, string CP_R, double CWght, double CClrs, double CPrtn, int Cda, int Cmo, int Cye, long long Cchv) : la1(la1), P(CP_R, CWght, CClrs, CPrtn, Cda, Cmo, Cye, Cchv) {}
    void emfanise_loco()
    {
        if (la1 == "1")
        {
            cout << "To Onoma Tou Prointos Einai:" << P.get_name() << endl;
        }
        else if (la1 == "2")
        {

            cout << "To Varos Tou Prointos Einai:" << P.get_weight() << endl;
        }
        else if (la1 == "3")
        {
            cout << "Oi Thermides Tou Proiontos Einai:" << P.get_calories() << endl;
        }
        else if (la1 == "4")
        {
            cout << "Oi Proteines Tou Prointos Einai:" << P.get_proteins() << endl;
        }
        else if (la1 == "5")
        {
            P.ta_panta();
        }
    }
};
//
//
// 3h KLASSH
class AGNI_BANANA : public APP
{
private:
    string areskia;

public:
    AGNI_BANANA(string arrrr, string P_R, double Wght, double Clrs, double Prtn, int da, int mo, int ye, long long chv) : areskia(arrrr), APP(P_R, Wght, Clrs, Prtn, da, mo, ye, chv) {}
    string get_areskia()
    {
        return areskia;
    }
    //
    //
    // YPERFORTOSH TOU <<
    friend ostream &operator<<(ostream &os, const AGNI_BANANA &btchk)
    {
        os << "To Onoma Tou Proiontos Einai----> " << btchk.Product_Name << endl;
        os << "--------------------" << endl;
        os << " To Varos Tou Se Kila Einai----> " << btchk.Weight << endl;
        os << "--------------------" << endl;
        os << " Oi Thermides Tou Einai----> " << btchk.Calories << endl;
        os << "--------------------" << endl;
        os << " Oi Prwteines Tou Einai----> " << btchk.Proteins << endl;
        os << "--------------------" << endl;
        os << " H Hmeromhnia Lhjhs Tou Einai---->" << btchk.day << "/" << btchk.month << "/" << btchk.year << endl;
        os << "--------------------" << endl;
        os << " O Kwdikos Tou Einai----> " << btchk.Product_ID << endl;
        os << "--------------------" << endl;
        return os;
    }
};

// KOMMATI SUNARTHSEWN
string bar()
{
    cout << "Aderfe Theleis Na Mporeis Na Deis To Onoma To Varos Tis Thermides Tis Proteines Twn Prointwn Sou?" << endl;
    cout << "---------------" << endl;
    string d1;
    cout << "An NAI VALE N ALLIWS VALE O" << endl;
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
string ops()
{
    string oupsi;
    cout << "DIALEKSE MIA EPILOGH APO TIS PARAKATW(DEN GINETAI NA MHN VALEIS KAMIA)" << endl;
    cout << "---------------------" << endl;
    cout << "------MENU-------" << endl;
    do
    {
        cout << "1.EMFANISH ONOMATOS PROINTOS" << endl;
        cout << "---------------------" << endl;
        cout << "2.EMFANISH VAROUS PROINTOS" << endl;
        cout << "---------------------" << endl;
        cout << "3.EMFANISH THERMIDWN PROINTOS" << endl;
        cout << "---------------------" << endl;
        cout << "4.EMFANISH PROTEINWN PROINTOS" << endl;
        cout << "---------------------" << endl;
        cout << "5.EMFANISH OLWN TWN PARAPANW STOIXEIWN TOU PROINTOS" << endl;
        cout << "---------------------" << endl;
        cout << "6.KAMIA" << endl;
        cin >> oupsi;
    } while (oupsi == "6");
    return oupsi;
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
    vector<APP> VECTOROUKOS; // VECTOR ANTIKEIMENWN TYPOU APP PIO SUGKEKRIMENA EDW APOTHIKEVW TO BK
    list<DILIS> dipla_sundedemenh_lista1;
    vector<AGNI_BANANA> VECTOROUKOS2; // VECTOR ANTIKEIMENWN TYPOU APP PIO SUGKEKRIMENA EDW APOTHIKEVW TO BK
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
        cout << "---------------" << endl;
        APP BK(Product_Name, Weight, Calories, Proteins, day, month, year, Product_ID);
        VECTOROUKOS.push_back(BK);
        string d = bar();
        if (d == "O")
        {
            cout << "Ntaxei Sir Afou Den Thes " << endl;
        }
        else
        {
            string la = ops();
            // FTIAXNW TO ANTIKEIMENO
            DILIS D(la, Product_Name, Weight, Calories, Proteins, day, month, year, Product_ID);
            //
            //
            // THELW NA TO APOTHIKEFSW SE MIA LISTA
            // TA EISAGW
            dipla_sundedemenh_lista1.push_back(D);
        }
        AGNI_BANANA A(areskia, Product_Name, Weight, Calories, Proteins, day, month, year, Product_ID);
        //
        //
        //
        string ok = A.get_areskia();
        if (ok == "Y")
        {
            VECTOROUKOS2.push_back(A);
            sort(VECTOROUKOS2.begin(), VECTOROUKOS2.end(),
                 [](AGNI_BANANA &a, AGNI_BANANA &b)
                 {
                     return a.get_weight() < b.get_weight();
                 });
        }
        else
        {
            cout << "Wste Den To Agapas Etsi??" << endl;
        }
    }
    for (auto &x : dipla_sundedemenh_lista1)
        x.emfanise_loco();
    //
    //
    // 3h LEITOURGIA MENU AGAPHMENWN PROINTWN
    cout << "Taksinomw Ta Agaphmena Prointa Tou Xrhsth Me Vash To Varos " << endl; // THA TO KANW ME AFKSOUSA
    for (auto oop : VECTOROUKOS2)
    {
        cout << oop << endl;
    }
    return 0;
}
