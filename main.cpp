#include <iostream>
#include <string>
using namespace std;

class Persona{
protected:
    string cui,nombres,apellidos,direccion,fecha_nacimiento;
    int telefono;
    bool genero;

protected:
    Persona(){}

    Persona(string c,string nom,string ape,string dir,string fn,int tel, bool gen){
        cui = c;
        nombres = nom;
        apellidos = ape;
        direccion = dir;
        fecha_nacimiento = fn;
        telefono = tel;
        genero = gen;
    }
};

class Docente : public Persona {
private:
    string codigo,nit,profesion;
    float salario;

public:
    Docente(){
        salario = 0;
    }

    void setCodigo(string cod){codigo = cod;}
    void setNit(string n){nit = n;}
    void setProfesion(string prof){profesion = prof;}
    void setSalario(float sal){salario = sal;}
    void setCui(string c){cui = c;}
    void setNombres(string nom){nombres = nom;}
    void setApellidos(string ape){apellidos = ape;}
    void setDireccion(string dir){direccion = dir;}
    void setFecha_nacimiento(string fn){fecha_nacimiento = fn;}
    void setTelefono(int tel){telefono = tel;}
    void setGenero(bool gen){genero = gen;}

    void mostrar(){
        cout<<"_____________"<<endl;
        cout<<codigo<<","<<nit<<","<<profesion<<","<<salario<<","<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<endl;
    }
};

class Estudiante : public Persona {
private:
    string carnet;

public:
    Estudiante(){}

    void setCarnet(string c){ carnet = c; }
    string getCarnet(){ return carnet; }

    void setCui(string c){cui = c;}
    void setNombres(string nom){nombres = nom;}
    void setApellidos(string ape){apellidos = ape;}
    void setDireccion(string dir){direccion = dir;}
    void setFecha_nacimiento(string fn){fecha_nacimiento = fn;}
    void setTelefono(int tel){telefono = tel;}
    void setGenero(bool gen){genero = gen;}

    void mostrar(){
        cout<<"_____________"<<endl;
        cout<<carnet<<","<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<endl;
    }
};

int main(){
    string codigo,nit,profesion,cui,nombres,apellidos,direccion,fecha_nacimiento,carnet;
    float salario;
    int telefono;
    bool genero;

    cout<<"Ingresar codigo: ";
    cin>>codigo;
    cout<<"Ingresar nit: ";
    cin>>nit;
    cout<<"Ingresar profesion: ";
    cin>>profesion;
    cout<<"Ingresar cui: ";
    cin>>cui;
    cout<<"Ingresar nombre: ";
    cin>>nombres;
    cout<<"Ingresar apellido: ";
    cin>>apellidos;
    cout<<"Ingresar direccion: ";
    cin>>direccion;
    cout<<"Ingresar fecha nacimiento: ";
    cin>>fecha_nacimiento;
    cout<<"Ingresar carnet: ";
    cin>>carnet;
    cout<<"Ingresar salario: ";
    cin>>salario;
    cout<<"Ingresar telefono: ";
    cin>>telefono;
    cout<<"Ingresar genero (0/1): ";
    cin>>genero;

    Docente obj;
    obj.setCodigo(codigo);
    obj.setNit(nit);
    obj.setProfesion(profesion);
    obj.setCui(cui);
    obj.setNombres(nombres);
    obj.setApellidos(apellidos);
    obj.setDireccion(direccion);
    obj.setFecha_nacimiento(fecha_nacimiento);
    obj.setSalario(salario);
    obj.setTelefono(telefono);
    obj.setGenero(genero);

    obj.mostrar();

    return 0;
}