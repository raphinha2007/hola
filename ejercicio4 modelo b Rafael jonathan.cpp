#include <iostream>
#include <cmath> 

using namespace std;



void convertirFahrenheit() {
    double fahrenheit, celsius;
    cout << "\n--- Convertir Fahrenheit a Centigrados ---" << endl;
    cout << "Ingrese los grados Fahrenheit: ";
    cin >> fahrenheit;

    
    celsius = (fahrenheit - 32) * 5.0 / 9.0;

    cout << "Resultado: " << fahrenheit << " F equivalen a " << celsius << " C" << endl;
}

void convertirMillasNauticas() {
    double millas, kilometros;
    cout << "\n--- Convertir Millas Nauticas a Kilometros ---" << endl;
    cout << "Ingrese la cantidad de millas nauticas: ";
    cin >> millas;

    kilometros = (millas >= 0) ? (millas * 1.852) : -1.0;

    if (kilometros != -1.0) {
        cout << "Resultado: " << millas << " millas nauticas son " << kilometros << " km." << endl;
    } else {
        cout << "Error: No se pueden ingresar distancias negativas." << endl;
    }
}

void calcularInteresCompuesto() {
    double capital, tasa, montoFinal;
    int anios;

    cout << "\n--- Calculadora de Interes Compuesto ---" << endl;
    cout << "Ingrese el capital inicial: ";
    cin >> capital;
    
    cout << "Ingrese la tasa de interes anual (ej. 0.05 para 5%): ";
    cin >> tasa;

    cout << "Ingrese la cantidad de anios: ";
    cin >> anios;

    
    montoFinal = capital * pow((1 + tasa), anios);

    cout << "----------------------------------------" << endl;
    cout << "Capital Inicial: " << capital << endl;
    cout << "Monto Final (Futuro): " << montoFinal << endl;
    cout << "Ganancia neta: " << (montoFinal - capital) << endl;
}



int main() {
    char opcion;

    cout << "Bienvenido al Sistema de Calculo\n"; 
    cout << "Seleccione una opcion:\n";
    cout << "\ta. Fahrenheit a Centigrados\n";
    cout << "\tb. Millas Nauticas a Kilometros\n";
    cout << "\tc. Calculo de Interes Compuesto\n";
    cout << "Su eleccion: ";
    cin >> opcion;

    
    switch(opcion) {
        case 'a': 
        case 'A':
            convertirFahrenheit();
            break;
        case 'b': 
        case 'B':
            convertirMillasNauticas();
            break;
        case 'c': 
        case 'C':
            calcularInteresCompuesto();
            break;
        default:
            cout << "\nOpcion no valida. Por favor reinicie el programa." << endl;
    }

    return 0;
}