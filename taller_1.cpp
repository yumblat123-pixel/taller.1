  #include <iostream>
  #include <iomanip>
  using namespace std;

  class Estudiante {
      private:
      string nombre;
      double nota;
      int edad;
      public:
       Estudiante(string n, double nota_ini, int edad_ini):nombre(n){
         if (nota_ini >= 0.0 && nota_ini <= 100.0)
            nota = nota_ini;
        else
            nota = 0;

        if (edad_ini >= 1 && edad_ini <= 120)
            edad = edad_ini;
        else
            edad = 0;
    }
    string getNombre() const{return nombre;}
    double getNota()   const{return nota;}
    int    getEdad()   const{return edad;}

    void setNota(double n){
        if (n>0 && n<100){
            nota=n;
            cout<<"Nota actualizada: "<<nota<<endl;
        }else {
            cout <<"Nota invalida: "<<endl;
        }
     }
     void setEdad(int e){
         if (e>0 && e<100){
            edad=e;
            cout<<"Edad actualizada: "<<edad<<endl;
        }else {
            cout <<"Edad invalida: "<<endl;
        }
     }
     void imprimir() const{
        cout<<"Nombre: "<<nombre<<endl;
        cout<<"Edad: "<<edad<<endl;
        cout<<"Nota: "<<nota<<endl;
     }
  };
   int main() {
      Estudiante e("Luis", 85.0, 22);
      e.imprimir();

      e.setNota(150.0);   // debe rechazarse
      e.setNota(91.5);    // debe aceptarse
      e.setEdad(-3);      // debe rechazarse
      e.setEdad(23);      // debe aceptarse

      cout << "Nota final : "
           << fixed << setprecision(2)
           << e.getNota() << endl;
      cout << "Edad final : " << e.getEdad() << endl;
      return 0;
  }
