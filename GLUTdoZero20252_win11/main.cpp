#include <iostream>
using namespace std;

#include <gui.h>
#include "Transform.h"


void desenha() {
    GUI::displayInit();


    GUI::displayEnd();
}

void teclado(unsigned char tecla, int xMouse, int yMouse) {
    GUI::keyInit(tecla, xMouse, yMouse);

    switch (tecla) {
        case ' ':
            glutGUI::trans_obj = !glutGUI::trans_obj;
            break;
        case 'l':
            glutGUI::trans_luz = !glutGUI::trans_luz;
            break;

        default:
            break;
    }

}

int main() {
    cout << "Hello World!" << endl;
    GUI gui = GUI(800,600);
    // GUI gui = GUI(800,600,desenha,teclado);
}


//-----------------------
//inicializando OpenGL
//while(true) {
//    desenha();
//    interacaoUsuario();
//    //if () {
//    //    break;
//    //}
//}

