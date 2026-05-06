#include <iostream>
#include <string>
using namespace std;

char tab[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
class player{
private:
    string name;
    char simbolo;
public:
    
    player(string n, char s){
        name = n;
        simbolo = s;
    }
    string getNombre(){
        return name;
    }
    char getSimbolo(){
        return simbolo;
    }
    int eligecasilla(){
        int casilla;
        cout << name << " (" << simbolo << "), escoger casilla 1-9 ";
        cin >>casilla;
        return casilla;
    }
};
void mostrarTablero(){
    cout << endl;
    cout << " " << tab[0] << " | " << tab[1] << " | " << tab[2] << endl;
    cout << "---|---|---" << endl;
    cout << " " << tab[3] << " | " << tab[4] << " | " << tab[5] << endl;
    cout << "---|---|---" << endl;
    cout << " " << tab[6] << " | " << tab[7] << " | " << tab[8] << endl;
    cout << endl;
}

void colocarSimbolo(int casilla, char simbolo){
    tab[casilla- 1]= simbolo;
}
bool hayGanador(char simbolo){
    if (tab[0] == simbolo && tab[1] == simbolo && tab[2] == simbolo){
        return true;
    }
    if (tab[3] == simbolo && tab[4] == simbolo && tab[5] == simbolo){
        return true;
    }
    if (tab[6] == simbolo && tab[7] == simbolo && tab[8] == simbolo){
        return true;
    }

    return false;
}
int main(){
    string n1, n2;
    cout << "Tres en Raya" << endl;
    cout << "player1: ";
    cin >> n1;
    cout << "player2: ";
    cin >> n2;

    player jugador1(n1, 'X');
    player jugador2(n1, 'O');

    int turno = 0;
    bool fin = false;
    while (turno < 9 && fin == false){
        mostrarTablero();
        player jugadorActual = jugador1;
        if (turno % 2 == 0) {
            jugadorActual = jugador1;
        } else {
            jugadorActual = jugador2;
        }
        int casilla = jugadorActual.eligecasilla();
        colocarSimbolo(casilla, jugadorActual.getSimbolo());
        if (hayGanador(jugadorActual.getSimbolo())) {
            mostrarTablero();
            cout << "Ganador " << jugadorActual.getNombre()<< endl;
            fin = true;
        }
        turno++;
    }
    if (fin == false) {
        mostrarTablero();
        cout << "Empate" << endl;
    }

    return 0;
}