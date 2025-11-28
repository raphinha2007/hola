#include <iostream>
#include <string> 

using namespace std;


bool juegoTerminado = false;
int x = 1; 
int y = 1; 
int inicioX = 1, inicioY = 1;


char mapa[10][11] = {
    "##########",
    "#        #",
    "#  ##    #",
    "#   #    #",
    "#   #  M #", 
    "#   #### #",
    "#        #",
    "#  #######",
    "#        #",
    "##########"
};

void limpiarPantalla() {
    for(int i=0; i<50; i++) cout << endl;
}

void dibujar() {
    limpiarPantalla(); 
    cout << "=== LABERINTO ESTANDAR ===" << endl;
    cout << "Escribe w, a, s, d y presiona ENTER para moverte." << endl;
    cout << "Objetivo: Llega a la 'M'." << endl << endl;

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (i == y && j == x) {
                cout << "@"; 
            } else {
                cout << mapa[i][j];
            }
        }
        cout << endl;
    }
}

void resetearJuego() {
    x = inicioX;
    y = inicioY;
    juegoTerminado = false;
}

int main() {
    char tecla;
    
    
    while (!juegoTerminado) {
        dibujar();
        
        cout << "\nTu movimiento: ";
        cin >> tecla; 

        
        int tempX = x;
        int tempY = y;

        
        if (tecla == 'w') tempY--;
        if (tecla == 's') tempY++;
        if (tecla == 'a') tempX--;
        if (tecla == 'd') tempX++;

        
        if (mapa[tempY][tempX] == 'M') {
            cout << "\n\n   GENIAL! HAS GANADO! LLEGASTE A LA META!\n";
            cout << "   Presiona cualquier letra y Enter para reiniciar...";
            char pausa; cin >> pausa;
            resetearJuego();
        }
        
        else if (mapa[tempY][tempX] == '#') {
            cout << "\n\n   OH NO! CHOCASTE CON UNA PARED ('#').\n";
            cout << "   HAS PERDIDO.\n";
            juegoTerminado = true; 
        }
        
        else {
            x = tempX;
            y = tempY;
        }
    }

    cout << "Fin del juego." << endl;
    return 0;
}