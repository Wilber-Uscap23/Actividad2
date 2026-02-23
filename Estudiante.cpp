#include "Persona.cpp"
#include <iostream>
using namespace std;

class Estudiante : public Persona {
private:
    string carnet;

public:
    Estudiante();
    Estudiante(string cui, string nombres, string apellidos, string direccion,
               string fecha_nacimiento, int telefono, bool genero,
               string carnet);

    // setter/getter
    void setCarnet(string carnet);
    string getCarnet();

    // leer (según diagrama)
    void leer();
};