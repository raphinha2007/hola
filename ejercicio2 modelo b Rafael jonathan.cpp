#include <iostream>

using namespace std;



void limpiarPantalla() {
    for (int i = 0; i < 50; i++) {
        cout << endl;
    }
}

void dibujarCopa(int altura) {
    for (int i = 1; i <= altura; i++) {
        
        for (int j = 1; j <= altura - i; j++) {
            cout << " ";
        }
        
        for (int k = 1; k <= (2 * i) - 1; k++) {
            cout << "*";
        }
        cout << endl;
    }
}

void dibujarTronco(int alturaHojas, int alturaTronco) {
    int espaciosTronco = alturaHojas - 2;
    for (int i = 0; i < alturaTronco; i++) {
        for (int j = 0; j < espaciosTronco; j++) {
            cout << " ";
        }
        cout << "|||" << endl;
    }
}



int main() {
    int filasHojas, filasTronco;
    char respuesta; 

    
    do {
        limpiarPantalla(); 
        
        cout << "=== GENERADOR DE ARBOL DE NAVIDAD ===" << endl;
        
        cout << "Ingrese la altura de las hojas: ";
        cin >> filasHojas;

        cout << "Ingrese la altura del tronco: ";
        cin >> filasTronco;

        cout << endl; 

        if (filasHojas > 1) {
            dibujarCopa(filasHojas);
            dibujarTronco(filasHojas, filasTronco);
        } else {
            cout << "El arbol es muy pequeno." << endl;
        }

        
        cout << endl << "-----------------------------------" << endl;
        cout << "Deseas dibujar otro arbol? (s/n): ";
        cin >> respuesta;

    
    } while (respuesta == 's' || respuesta == 'S');

    cout << "Fin del programa." << endl;
    return 0;
}