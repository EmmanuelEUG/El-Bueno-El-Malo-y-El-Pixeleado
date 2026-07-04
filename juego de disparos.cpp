#include <iostream>
#include <thread>
#include <chrono>
#ifdef _WIN32
#include <windows.h>
#endif
#include <conio.h>
#include <string>
#include "juego de disparos.h"
using namespace std;
//esperar
void esperar() {
	this_thread::sleep_for(chrono::milliseconds(1));
}
void esperar1() {
	this_thread::sleep_for(chrono::milliseconds(750));
}
//limpiar pantalla
void limpiar() {
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}
//escribir matris
void em(string tablero[8][8], int renglones, int columnas, int v1, int v2) {
	for (renglones = 0; renglones < 8; renglones++) {
		for (columnas = 0; columnas < 8; columnas++) {
			cout << tablero[renglones][columnas];
		}
		cout << "\n";
	}
	cout << "\nla vida del jugador 1: " << v1;
	cout << "\nla vida del jugador 2: " << v2;
}
//llenar matris
void llm(string tablero[8][8], int renglones, int columnas, string tablero2[8][8]) {
	for (renglones = 0; renglones < 8; renglones++) {
		for (columnas = 0; columnas < 8; columnas++) {
			tablero[renglones][columnas] = "____";
			tablero2[renglones][columnas] = "____";
		}
	}
}
//llenar matris 1 con la matris 2
void llm2(string tablero[8][8], int renglones, int columnas, string tablero2[8][8]) {
	for (renglones = 0; renglones < 8; renglones++) {
		for (columnas = 0; columnas < 8; columnas++) {
			tablero[renglones][columnas] = tablero2[renglones][columnas];
		}
	}
}
//movimiento jugador 1 n
int mj1n(char mo, int& n, int m, int n2, int m2, string tablero[8][8]) {
	int ma = 0;
	switch (mo)
	{
	case 'w':
	case 'W':
		ma = n;
		n = n - 1;
		break;
	case 's':
	case 'S':
		ma = n;
		n = n + 1;
		break;
	}
	if (n == 8) {
		n = 7;
	}
	if (n == -1) {
		n = 0;
	}
	if ((n2 == n && m2 == m) || tablero[n][m] == "####") {
		n = ma;
	}
	return n;
}
//movimiento jugador 1 m
int mj1m(char mo, int& m, int n, int n2, int m2, string tablero[8][8]) {
	int ma = 0;
	switch (mo) {
	case 'd':
	case 'D':
		ma = m;
		m = m + 1;
		break;
	case 'a':
	case 'A':
		ma = m;
		m = m - 1;
		break;
	}
	if (m == 8) {
		m = 7;
	}
	if (m == -1) {
		m = 0;
	}
	if ((n2 == n && m2 == m) || tablero[n][m] == "####") {
		m = ma;
	}
	return m;
}
//movimiento jugador 2 n2
int mj2n(char mo, int& n2, int m2, int m, int n, string tablero[8][8]) {
	int ma = 0;
	switch (mo) {
	case '8':
		ma = n2;
		n2 = n2 - 1;
		break;
	case '2':
		ma = n2;
		n2 = n2 + 1;
		break;
	default:
		cout << "valor ingresado no valido" << endl;
	}

	if (n2 == 8) {
		n2 = 7;
	}
	if (n2 == -1) {
		n2 = 0;
	}
	if ((n2 == n && m2 == m) || tablero[n2][m2] == "####") {
		n2 = ma;
	}

	return n2;
}
//movimiento jugador 2 m2
int mj2m(char mo, int& m2, int n2, int m, int n, string tablero[8][8]) {
	int ma = 0;
	switch (mo) {
	case '6':
		ma = m2;
		m2 = m2 + 1;
		break;
	case '4':
		ma = m2;
		m2 = m2 - 1;
		break;
	default:
		cout << "valor ingresado no valido" << endl;
	}

	if (m2 == 8) {
		m2 = 7;
	}
	if (m2 == -1) {
		m2 = 0;
	}
	if ((n2 == n && m2 == m) || tablero[n2][m2] == "####") {
		m2 = ma;
	}

	return m2;
}
//voltear jugador 1
string vol(char mo) {
	string p;
	switch (mo) {
	case 'q':
	case 'Q':
		p = "_-x1";
		break;
	case 'e':
	case 'E':
		p = "1x-_";
		break;
	default:
		cout << "valor ingresado no valido" << endl;
		break;
	}
	return p;
}
//voltear jugador 2
string vol2(char mo) {
	string p2;
	switch (mo) {
	case '7':
		p2 = "_-x2";
		break;
	case '9':
		p2 = "2x-_";
		break;
	default:
		cout << "valor ingresado no valido" << endl;
		break;
	}
	return p2;
}
//inicio del algoritmo
int main() {
	int renglones, columnas, n, m, n2, m2, v1, v2, a, am;
	string p, p2, co;
	char mo, dm;
	string tablero[8][8];
	string tablero2[8][8];

	cout << "el bueno";
	esperar1();
	limpiar();
	cout << "el bueno";
	esperar1();
	limpiar();
	cout << "el malo";
	esperar1();
	limpiar();
	cout << "y";
	esperar1();
	limpiar();
	cout << "y";
	esperar1();
	limpiar();
	cout << "el pixeleado";
	esperar1();
	limpiar();
	cout << "el pixeleado";
	esperar1();
	do {
		limpiar();
		cout << "Instrucciones del juego:" << endl;
		cout << "El jugador 1 es: 1x-" << endl;
		cout << "El jugador 2 es: -x2" << endl;
		cout << endl;
		cout << "Manual de movimiento y disparo del jugador 1: " << endl;
		cout << endl;
		cout << "Presiona a para moverte a la izquierda" << endl;
		cout << "Presiona d para moverte a la derecha" << endl;
		cout << "Presiona w para moverte hacia arriba" << endl;
		cout << "Presiona s para moverte hacia abajo" << endl;
		cout << "Presiona q para voltear hacia la izquierda" << endl;
		cout << "Presiona e para voltear hacia la derecha" << endl;
		cout << "Presiona espacio para disparar" << endl;
		cout << endl;
		cout << "Manual de movimiento y disparo del jugador 2: " << endl;
		cout << endl;
		cout << "Presiona 4 para moverte a la izquierda" << endl;
		cout << "Presiona 6 para moverte a la derecha" << endl;
		cout << "Presiona 8 para moverte hacia arriba" << endl;
		cout << "Presiona 2 para moverte hacia abajo" << endl;
		cout << "Presiona 7 para voltear hacia la izquierda" << endl;
		cout << "Presiona 9 para voltear hacia la derecha" << endl;
		cout << "Presiona 0 para disparar" << endl;
		cout << endl;
		cout << "Presiona cualquier tecla para continuar con el juego si ya has comprendido las instrucciones del juego." << endl;
		_getch();
		limpiar();
		cout << "que mapa desa jugar, mapa 1 o mapa 2, (solo escriba 1 o 2): ";
		do {
			dm = getch();
			if (dm == '2') {
				llm(tablero, renglones, columnas, tablero2);
				tablero2[0][2] = "####";
				tablero2[2][2] = "####";
				tablero2[5][2] = "####";
				tablero2[1][5] = "####";
				tablero2[4][2] = "####";
				tablero2[6][2] = "####";
				tablero2[6][6] = "####";
				llm2(tablero, renglones, columnas, tablero2);
			}
			else if (dm == '1') {
				llm(tablero, renglones, columnas, tablero2);
			}
			else {
				cout << "\nvalor ingresado no valido intente de nuevo (solo puede ingresar 1 o 2)";
			}
		} while (dm != '1' && dm != '2');
		n = 0;
		m = 0;
		n2 = 7;
		m2 = 7;
		v1 = 100;
		v2 = 100;
		p = "1x-_";
		p2 = "_-x2";
		tablero[n][m] = p;
		tablero[n2][m2] = p2;
		tablero2[n][m] = p;
		tablero2[n2][m2] = p2;
		cout << "\n";
		em(tablero, renglones, columnas, v1, v2);
		do {
			char mo;
			mo = _getch();
			if (mo == 'a' || mo == 'd' || mo == 'w' || mo == 's' || mo == 'A' || mo == 'D' || mo == 'W' || mo == 'S') {
				tablero[n][m] = "____";
				if (mo == 'd' || mo == 'a' || mo == 'D' || mo == 'A') {
					m = mj1m(mo, m, n, n2, m2, tablero);
				}
				if (mo == 'w' || mo == 's' || mo == 'W' || mo == 'S') {
					n = mj1n(mo, n, m, n2, m2, tablero);
				}
				limpiar();
				tablero[n][m] = p;
				em(tablero, renglones, columnas, v1, v2);
			}
			if (mo == 'q' || mo == 'e' || mo == 'Q' || mo == 'E') {
				limpiar();
				p = vol(mo);
				tablero[n][m] = p;
				em(tablero, renglones, columnas, v1, v2);
			}
			if (mo == '4' || mo == '6' || mo == '8' || mo == '2') {
				tablero[n2][m2] = "____";
				if (mo == '6' || mo == '4') {
					m2 = mj2m(mo, m2, n2, m, n, tablero);
				}
				if (mo == '8' || mo == '2') {
					n2 = mj2n(mo, n2, m2, m, n, tablero);
				}
				limpiar();
				tablero[n2][m2] = p2;
				em(tablero, renglones, columnas, v1, v2);
			}
			if (mo == '7' || mo == '9') {
				limpiar();
				p2 = vol2(mo);
				tablero[n2][m2] = p2;
				em(tablero, renglones, columnas, v1, v2);
			}
			// disparo j1
			if (mo == ' ') {
				if (p == "1x-_") {
					a = 1;
					do {
						am = m + a;
						if (tablero[n][am] != "####") {
							tablero[n][am] = "****";
						}
						a = a + 1;
					} while (am != 7 && (n != n2 || am != m2) && tablero[n][am] != "####");
					if (n == n2 && am == m2) {
						m2 = m2 + 1;
						if (m2 == 8) {
							v2 = 20;
						}
						if (m2 < 8) {
							if (tablero[n][m2] == "####") {
								m2 = m2 - 1;
							}
						}
						v2 = v2 - 20;
						if (m2 < 8) {
							tablero[n2][m2] = p2;
						}
					}
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
					esperar();
					a = 1;
					do {
						am = m + a;
						if (tablero[n][am] != "####" && tablero[n][am] != p2) {
							tablero[n][am] = "____";
						}
						a = a + 1;
					} while (am != 7 && (n != n2 || am != (m2 - 1)) && tablero[n][am] != "####");
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
				}
				//si p=="_-x1"
				if (p == "_-x1") {
					a = -1;
					do {
						am = m + a;
						if (tablero[n][am] != "####") {
							tablero[n][am] = "****";
						}
						a = a - 1;
					} while (am != 0 && (n != n2 || am != m2) && tablero[n][am] != "####");
					if (n == n2 && am == m2) {
						m2 = m2 - 1;
						if (m2 == -1) {
							v2 = 20;
						}
						if (tablero[n][m2] == "####") {
							m2 = m2 + 1;
						}
						v2 = v2 - 20;
						if (m2 > -1) {
							tablero[n2][m2] = p2;
						}
					}
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
					esperar();
					a = -1;
					do {
						am = m + a;
						if (tablero[n][am] != "####" && tablero[n][am] != p2) {
							tablero[n][am] = "____";
						}
						a = a - 1;
					} while (am != 0 && (n != n2 || am != (m2 + 1)) && tablero[n][am] != "####");
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
				}
			}


			// disparo jugador 2
			if (mo == '0') {
				if (p2 == "2x-_") {
					a = 1;
					do {
						am = m2 + a;
						if (tablero[n2][am] != "####") {
							tablero[n2][am] = "****";
						}
						a = a + 1;
					} while (am != 7 && (n2 != n || am != m) && tablero[n2][am] != "####");
					if (n2 == n && am == m) {
						m = m + 1;
						if (m == 8) {
							v1 = 20;
						}
						if (m < 8) {
							if (tablero[n2][m] == "####") {
								m = m - 1;
							}
						}
						v1 = v1 - 20;
						if (m < 8) {
							tablero[n][m] = p;
						}
					}
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
					esperar();
					a = 1;
					do {
						am = m2 + a;
						if (tablero[n2][am] != "####" && tablero[n2][am] != p) {
							tablero[n2][am] = "____";
						}
						a = a + 1;
					} while (am != 7 && (n2 != n || am != (m - 1)) && tablero[n2][am] != "####");
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
				}
				//si p=="_-x1"
				if (p2 == "_-x2") {
					a = -1;
					do {
						am = m2 + a;
						if (tablero[n2][am] != "####") {
							tablero[n2][am] = "****";
						}
						a = a - 1;
					} while (am != 0 && (n2 != n || am != m) && tablero[n2][am] != "####");
					if (n2 == n && am == m) {
						m = m - 1;
						if (m == -1) {
							v1 = 20;
						}
						if (tablero[n2][m] == "####") {
							m = m + 1;
						}
						v1 = v1 - 20;
						if (m > -1) {
							tablero[n][m] = p;
						}
					}
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
					esperar();
					a = -1;
					do {
						am = m2 + a;
						if (tablero[n2][am] != "####" && tablero[n2][am] != p) {
							tablero[n2][am] = "____";
						}
						a = a - 1;
					} while (am != 0 && (n2 != n || am != (m + 1)) && tablero[n2][am] != "####");
					limpiar();
					em(tablero, renglones, columnas, v1, v2);
				}
			}

		} while (n != 8 && n != -1 && m != 8 && m != -1 && n2 != 8 && n2 != -1 && m2 != 8 && m2 != -1 && v1 != 0 && v2 != 0);

		if (m2 == 8 || n2 == 8 || m2 == -1 || n2 == -1) {
			std::cout << "\n\nha ganado el jugador 1, jugador 2 ha salido de los limites" << endl;
		}
		if (m == 8 || n == 8 || m == -1 || n == -1) {
			std::cout << "\n\nha ganado el jugador 2sd0, jugador 1 ha salido de los limites " << endl;
		}
		if (v2 == 0 && m2 != 8 && n2 != 8 && m2 != -1 && n2 != -1) {
			std::cout << "\n\nha ganado jugador 1, jugador 2 se ha quedado sin vida" << endl;
		}
		if (v1 == 0 && m != 8 && n != 8 && m != -1 && n != -1) {
			std::cout << "\n\nha ganado jugador 2, jugador 1 se ha quedado sin vida" << endl;
		}
		cout << "desea jugar de nuevo?"; cin >> co;
	} while (co == "si");
	return 0;
}