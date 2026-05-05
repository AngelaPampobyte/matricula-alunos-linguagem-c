#include<iostream>
using namespace std;
 class Aluno{
       private:
              string Nome, matricula, mensalidade,Cpf, RA;
              int AnoIngresso; 
       public:
    Aluno()
    {
        RA="1234";
        Nome="Ana";
        Cpf="123456789";
        AnoIngresso=2020;
    }
    void Mostrar()
    {
        cout<<"\n DADOS DO ALUNO..\n\n";
        cout<<"\n RA: "<<RA<<endl;
        cout<<"\n Nome: "<<Nome<<endl;
        cout<<"\n Cpf: "<<Cpf<<endl;
        
    }
        int CalcularTempo()
        {
            int tempo = 2024 - AnoIngresso;
            cout<<"Tempo de curso: "<<tempo<<" anos"<<endl;
            return tempo;
        }       
};
        main()
    {
        Aluno obj;
        obj.CalcularTempo();
        obj.Mostrar();
        system("pause");
        
    }