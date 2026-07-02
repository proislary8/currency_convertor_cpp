#include<iostream>
using namespace std;

class CurrencyConvertor{
    private:
        double usdToEuroRate, euroToUsdRate, usdToPakRupeeRate, usdToIndRupeeRate;
    public:
        CurrencyConvertor(double usdToEuro, double euroToUsd, double usdToPak, double usdToInd){
            usdToEuroRate = usdToEuro;
            euroToUsdRate = euroToUsd;
            usdToPakRupeeRate = usdToPak;
            usdToIndRupeeRate = usdToInd;
        }
        double usdToEuro(double usdAmount){ return usdAmount*usdToEuroRate; }
        double euroToUsd(double euroAmount){ return euroAmount*euroToUsdRate; }
        double usdToPakRupee(double usdAmount){ return usdAmount*usdToPakRupeeRate; }
        double usdToIndRupee(double usdAmount){ return usdAmount*usdToIndRupeeRate; }
        void displayExchangeRate() const{
            cout<<"\n\t--------Current Exchange Rate -----------\n";
            cout<<"1 USD to Euro :"<<usdToEuroRate<<endl;
            cout<<"1 Euro to USD :"<<euroToUsdRate<<endl;
            cout<<"1 USD to Pakistani Rupee :"<<usdToPakRupeeRate<<endl;
            cout<<"1 USD to Indian Rupee :"<<usdToIndRupeeRate<<endl;
        }
};

int main(){   // <-- fixed
    const double initialUsdToEuroRate = 0.85;
    const double initialEuroToUsdRate = 1.18;
    const double initialUsdToPakRate = 277.50;
    const double initialUsdToIndRate = 75.00;

    CurrencyConvertor convertor(initialUsdToEuroRate, initialEuroToUsdRate, initialUsdToPakRate, initialUsdToIndRate);

    int choice;
    double amount;
    do{
        convertor.displayExchangeRate();
        cout<<"\n\t******* Currency Convertor Main Menu ********\n";
        cout<<"1. Convert USD to Euro \n";
        cout<<"2. Convert Euro to USD \n";
        cout<<"3. Convert USD to Pakistani Rupee\n";
        cout<<"4. Convert USD to Indian Rupee\n";
        cout<<"0. Exit\n";
        cout<<"Plz Enter Your Choice :";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter the Amount of USD :";
                cin>>amount;
                cout<<amount<<" USD is Equivalent to "<<convertor.usdToEuro(amount)<<" Euro\n";
                break;
            case 2:
                cout<<"Enter the Amount of Euro :";
                cin>>amount;
                cout<<amount<<" Euro is Equivalent to "<<convertor.euroToUsd(amount)<<" USD\n";
                break;
            case 3:
                cout<<"Enter the Amount of USD :";
                cin>>amount;
                cout<<amount<<" USD is Equivalent to "<<convertor.usdToPakRupee(amount)<<" Pakistani Rupee\n";
                break;
            case 4:
                cout<<"Enter the Amount of USD :";
                cin>>amount;
                cout<<amount<<" USD is Equivalent to "<<convertor.usdToIndRupee(amount)<<" Indian Rupee\n";
                break;
            case 0:
                cout<<"Program End";
                break;
            default:
                cout<<"Plz Enter Valid Number \n";
        }
    } while(choice != 0);

    return 0;
}





