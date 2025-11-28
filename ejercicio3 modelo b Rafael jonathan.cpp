#include <iostream>
#include <windows.h> // Necesario para gotoxy
#include <string>
#include <vector>

using namespace std;

// --- 1. DEFINICIÓN DE LA FUNCIÓN GOTOXY ---
// Esta función mueve el cursor de escritura a la coordenada (x, y)
void gotoxy(int x, int y) {
    HANDLE hcon;
    hcon = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD dwPos;
    dwPos.X = x;
    dwPos.Y = y;
    SetConsoleCursorPosition(hcon, dwPos);
}

// --- 2. LOS DIBUJOS DE LOS NÚMEROS ---
// Matriz de 10 números, cada uno tiene 5 filas de altura
string moldes[10][5] = {
    { // 0
      " ### ",
      "#   #",
      "#   #",
      "#   #",
      " ### "
    },
    { // 1
      "  #  ",
      " ##  ",
      "  #  ",
      "  #  ",
      " ### "
    },
    { // 2
      " ### ",
      "    #",
      " ### ",
      "#    ",
      "#####"
    },
    { // 3
      "#### ",
      "    #",
      "  ## ",
      "    #",
      "#### "
    },
    { // 4
      "#   #",
      "#   #",
      "#####",
      "    #",
      "    #"
    },
    { // 5
      "#####",
      "#    ",
      "#### ",
      "    #",
      "#### "
    },
    { // 6
      " ### ",
      "#    ",
      "#### ",
      "#   #",
      " ### "
    },
    { // 7
      "#####",
      "   # ",
      "  #  ",
      " #   ",
      "#    "
    },
    { // 8
      " ### ",
      "#   #",
      " ### ",
      "#   #",
      " ### "
    },
    { // 9
      " ### ",
      "#   #",
      " ####",
      "    #",
      " ### "
    }
};

// Función para dibujar un solo dígito en una posición específica
void dibujarDigito(int numero, int x, int y) {
    // Bucle para recorrer las 5 filas de altura del número
    for(int i = 0; i < 5; i++) {
        gotoxy(x, y + i); // Se mueve fila por fila hacia abajo
        cout << moldes[numero][i];
    }
}

int main() {
    int numeroIngresado;
    
    // Bucle para validar la entrada (entre 1 y 9999)
    do {
        system("cls"); // Limpiar pantalla
        gotoxy(10, 2);
        cout << "--- GRAFICADOR DE NUMEROS ---";
        gotoxy(10, 4);
        cout << "Ingrese un numero (1 - 9999): ";
        cin >> numeroIngresado;
    } while (numeroIngresado < 1 || numeroIngresado > 9999);

    system("cls"); // Limpiamos para dibujar el resultado

    // --- LÓGICA DE DIBUJO ---
    
    // Convertimos el numero a string para sacar digito por digito facilmente
    // Ejemplo: 123 -> "123"
    string numeroStr = to_string(numeroIngresado);
    
    int startX = 5; // Posición X inicial (izquierda)
    int startY = 5; // Posición Y inicial (altura)

    cout << "El numero graficado es: " << endl;

    // Bucle que recorre cada dígito que ingresó el usuario
    for(int i = 0; i < numeroStr.length(); i++) {
        
        // Truco ASCII: '3' - '0' = el entero 3.
        // Convertimos el caracter char al índice int del arreglo
        int digitoActual = numeroStr[i] - '0'; 

        // Llamamos a la función de dibujo
        dibujarDigito(digitoActual, startX, startY);

        // Movemos la posición X a la derecha para el siguiente número
        // Sumamos 6 espacios (5 de ancho + 1 de separación)
        startX += 6; 
    }

    gotoxy(5, 12);
    cout << "Grafico completado." << endl;
    
    // Pausa para ver el resultado
    cin.ignore();
    cin.get(); 

    return 0;
}