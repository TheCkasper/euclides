#include <iostream>
#include <windows.h>
using namespace std;

// FUNCIONES PARA UBICAR EJE X y Y EN LA PANTALLA
void gotoxy(int x, int y){
COORD coordinate;
coordinate.X = x;
coordinate.Y = y;
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinate);
}
void cambiarColorTexto(int color) {
HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
SetConsoleTextAttribute(hConsole, color);
}

//VOID PARA NUMEROS PRIMOS DEL NUMERO
void producpri(int num){
	cambiarColorTexto(8);
	system("cls");
    gotoxy(80,17);cout<<"Producto de valores primos de "<<num<<": ";

    for(int i=2;i<=num;i++){
    	
        while(num%i==0){
            cout<<i<<"  ";
            num/=i;
        }
    }
    cambiarColorTexto(9);
}
//VOID PARA EVALUAR SI EL NUMERO ES O NO PRIMO
void esprimo(int num){
	bool primo=true;
	for(int i=2;i<num;i++){
		if(num%i==0) primo=false;
	}
	if(primo==true) cout<<"es primo";
	else cout<<"no es primo";
}

//VOID PARA SABER LOS DIVISORES
void divinum(int num){
	cambiarColorTexto(8);
	system("cls");
	gotoxy(80,16);cout<<"Los divisores de "<<num<<" son: ";

    for(int i=1;i<=num;i++){
        if (num%i== 0) {
            cout<<i<<" ";
        }
    }
    cambiarColorTexto(9);
}

//VOID SUBMENU TEOREMA

void menuTeorema(){
	cambiarColorTexto(9);
    int op;
    int num;

    do{
    	system("cls");
        gotoxy(80,16);cout<<"SUBMENU:";
        gotoxy(80,17);cout<<"1. Producto de valores primos";
        gotoxy(80,18);cout<<"2. Divisores de un numero";
        gotoxy(80,19);cout<<"3. Volver al menu principal";
        gotoxy(80,20);cout<<"ELIGA UNA OPCION: ";
        cin >> op;

        switch(op){
            case 1:
            	system("cls");
            	cambiarColorTexto(7);
                gotoxy(80,16);cout << "INGRESA UN NUMERO POSITIVO: ";
                cin>>num;
                producpri(num);
                system("pause>nul");
                break;
            case 2:
            	system("cls");
            	cambiarColorTexto(7);
                gotoxy(80,16);cout<<"INGRESA UN NUMERO POSITIVO: ";
                cin>>num;
                divinum(num);
                system("pause>nul");
                break;
            case 3:
            	system("cls");
                gotoxy(80,16);cout<<"Volviendo al menu principal...";
                break;
            default:
                cout<<"Opcion no valida.";
        }
    }while(op!=3);
}

void euclidesdosval(){
	cambiarColorTexto(7);
	int val1,val2,a, b, to1, to2, to3;
	int ejey=1;
	
	system("cls");
    gotoxy(80,ejey);cout<<"INGRESE EL PRIMER NUMERO POSITIVO: ";
    cin>>a;
    gotoxy(80,ejey+1);cout<<"INGRESE EL SEGUNDO NUMERO POSITIVO: ";
    cin>>b;
    
    val1=a;
    val2=b;

    // declarar a es mayor siempre
    if(b>a){
        int temp=a;
        a=b;
        b=temp;
    }
    system("cls");
    do{
        to1=a/b;    // cociente
        to2=to1*b;  // producto
        to3=a-to2;  // residuo

        gotoxy(80,ejey++);cout<<"PROCEDIMIENTO"<<endl;
        gotoxy(80,ejey++);cout<<"a = "<<a<<", b = "<<b<<endl;
        gotoxy(80,ejey++);cout<<"Dision: "<<to1<<endl;
        //gotoxy(80,ejey++);cout<<"Multiplicacion: "<<to2<<endl;
        gotoxy(80,ejey++);cout<<"Resta: "<<to3<<endl;

        // si no da 0 se repite la operacion
        if (to3!=0) {
            a=b;
            b=to3;
        }
    } while (to3!=0);

    gotoxy(80,ejey++);cout <<"El (MCD) de "<<val1<<" y "<<val2<<" es "<<b;
    system("pause>nul");
    cambiarColorTexto(9);
}

void euclidesmas(){
	
    int num;
    int ejey=10;
    int valores[100];

	cambiarColorTexto(7);
    system("cls");
    gotoxy(80,ejey);cout<<"CUANTOS VALORES DESEA OPERAR: ";
    cin>>num;
    
    for (int i=0;i<num;i++) {
        gotoxy(80,ejey+2+i); cout<<"Ingrese el valor No."<<(i+1)<<": ";
        cin>>valores[i];
    }

    system("cls");
    ejey=10;
    gotoxy(80,ejey++);cout<<"PROCEDIMIENTO:";

    int res=valores[0];

    // Buscar los datos mayor y menor
    for(int i=1;i<num;i++) {
        int a=res;
        int b=valores[i];
        int to1,to2,to3;

        if(b>a){
            int temp=a;
            a=b;
            b=temp;
        }
        
        gotoxy(80,ejey++); cout<<"Operando ("<<a<<", "<<b<<")";

        // proceso para 2 valores iniciales
        do{
            to1=a/b;    // cociente
            to2=to1*b;  // producto
            to3=a-to2;  // residuo

            gotoxy(80,ejey++); cout<<"a = "<<a<<", b = "<< b;
            gotoxy(80,ejey++); cout<<"Division: "<<to1<<", Resta: "<<to3;

            if(to3!=0){
                a=b;
                b=to3;
            }
        }while(to3!=0);

        res=b;

        gotoxy(80,ejey++); cout<<"Resultado = "<<res;
        gotoxy(80,ejey++); cout<<"-------------------------";
        
    }

    gotoxy(80,ejey++);cout<<"El MCD de los valores ingresados es: "<<res;
    system("pause>nul");
    cambiarColorTexto(9);
}

void menuEuclides(){
	cambiarColorTexto(9);
    int op;
    do{
    	system("cls");
        gotoxy(80,16);cout << " Algoritmo de Euclides";
        gotoxy(80,17);cout << "1. Calcular MCD de 2 valores";
        gotoxy(80,18);cout << "2. Calcular MCD de varios valores";
        gotoxy(80,19);cout << "3. Volver al menu principal";
        gotoxy(80,20);cout << "Seleccione una opcion: ";
        cin >> op;

        switch(op){
            case 1: 
                euclidesdosval();
                break;
            case 2: 
                euclidesmas();
                break;
            case 3:
            	system("cls");
                gotoxy(80,16);cout << "Volviendo al menu principal...";
                break;
            default:
                cout << "Opcion no válida.";
        }
    } while(op!=3);
}




int main(){
cambiarColorTexto(10);
int op,total,val1,val2;
do{
	system("cls");
	gotoxy(80,16);cout<<"MENU PRINCIPAL";
	gotoxy(80,17);cout<<"1. Teorema fundamental de la aritmetica";
	gotoxy(80,18);cout<<"2. Algoritmo de Euclides";
	gotoxy(80,19);cout<<"3. Salir";
	gotoxy(80,20);cout<<"ELIGE UNA OPCION: ";
	cin>>op;
	switch(op){
		case 1:
			menuTeorema();
			break;
		case 2:
			menuEuclides();
			break;
		case 3:	
			system("cls");
			gotoxy(95,15);cout<<"SALIENDO...";
			break;
		default:
			system("cls");
			gotoxy(95,15);cout<<"OPCION NO VALIDA";
			system("pause>nul");
	}
}while(op!=3);
	system("cls");
	gotoxy(95,15);cout<<"SALISTE DEL SISTEMA";
	Sleep(2000);

}


/*
int main(){
	euclidesmas();
}
*/
