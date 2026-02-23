#include <iostream>
using namespace std;
class Persona{
    //atributos
    protected : string cui,nombres,apellidos,direccion,fecha_nacimiento;
    int telefono;
    bool genero;
    //constructor
    protected :
        Persona(){
        }
        Persona(string c,string nom,string ape,string dir,string fn,int tel, bool gen){
        cui = c;
        nombres = nom;
        apellidos = ape;
        direccion = dir;
        fecha_nacimiento = fn;
        telefono = tel;
        genero = gen;
        }
    //metodo
    void crear();
    void leer();
    void actualizar();
    void borrar();
};
