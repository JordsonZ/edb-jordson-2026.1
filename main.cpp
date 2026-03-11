
#include <iostream>
using namespace std;

//recursiva
int soma(int number){
    if(number == 0)
        return 0;
    return number + soma(number - 1);
}

int produto(int number){
    if(number == 1)
        return 1;
    return number * produto(number - 1);
}

int fatorial(int number){
    if(number == 0)
        return 1;
    return number * fatorial(number - 1);
}

//recursiva de cauda
int somacauda(int number, int accumulator){
    if(number == 0)
        return accumulator;
    return somacauda(number - 1, accumulator + number);
}

int produtocauda(int number, int accumulator){
    if(number == 1)
        return accumulator;
    return produtocauda(number - 1, accumulator * number);
}

int fatorialcauda(int number, int accumulator){
    if(number == 0)
        return accumulator;
    return fatorialcauda(number - 1, accumulator * number);
}
//iterada
int somaiterada(int number){
    int total = 0;
    while(number > 0){
        total = total + number;
        number--;
    }
    return total;
}

int produtoiterado(int number){
    int total = 1;
    while(number > 0){
        total = total * number;
        number--;
    }
    return total;
}

int fatorialiterado(int number){
    int total = 1;
    while(number > 0){
        total = total * number;
        number--;
    }
    return total;
}

//testes
int main()
{
    cout << "recursiva" << endl;
    cout << soma(5) << endl;
    cout << produto(5) << endl;
    cout << fatorial(5) << endl;
    
    cout << "recursiva de cauda" << endl;
    cout << somacauda(5, 0) << endl;
    cout << produtocauda(5, 1) << endl;
    cout << fatorialcauda(5, 1) << endl;
    
    cout << "iterada" << endl;
    cout << somaiterada(5) << endl;
    cout << produtoiterado(5) << endl;
    cout << fatorialiterado(5) << endl;

    return 0;
}