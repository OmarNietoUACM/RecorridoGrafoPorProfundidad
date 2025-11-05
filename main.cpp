#include <iostream>
#include <vector>

#define NUM_NODOS 9


using namespace std;




//Variables global
int i = 0;
int etiquetasNodos[NUM_NODOS];
vector<string> aristas;

int main()
{
    char nombre[] = "ABCDEFGHI";
    vector<vector<char>> grafo(NUM_NODOS);
    //Agrega los vecibos del nodo A
    grafo[0].push_back('E');
    grafo[0].push_back('F');
    grafo[0].push_back('G');
    grafo[0].push_back('I');

    //Agrega los vecibos del nodo B
    grafo[1].push_back('G');

    //Agrega los vecibos del nodo C
    grafo[2].push_back('H');


    //Agrega los vecibos del nodo D
    grafo[3].push_back('H');

//Agrega los vecibos del nodo E
    grafo[4].push_back('A');
    grafo[4].push_back('F');
    grafo[4].push_back('I');


    //Agrega los vecibos del nodo F
    grafo[5].push_back('A');
    grafo[5].push_back('E');
    grafo[5].push_back('I');

    //Agrega los vecibos del nodo G
    grafo[6].push_back('A');
    grafo[6].push_back('B');


    //Agrega los vecibos del nodo H
    grafo[7].push_back('C');
    grafo[7].push_back('D');


     //Agrega los vecibos del nodo I
    grafo[8].push_back('E');
    grafo[8].push_back('A');
    grafo[8].push_back('F');


    cout << "Hello world!" << endl;
    return 0;
}

//Regresa el siguiente vertice que aun no se ha visitado
// Para cualquier i,  Si etiquetasNodos[i] == 0  regresa i
// Regresa -1 si todos los vertices se ha visitado
int SigVeticeNoVisitado()
{
    for(int i=0; i<NUM_NODOS; i++)
    {
        if( etiquetasNodos[i] == 0 )
            return i;
    }
    return -1;
}

int ConvEtiquetaNum(char nodo)
{
    return nodo - 65;
}

//Recorrido de el grafo primero en profundidad
// de forma recursiva y para un grafo conectado
// Se emplea el algoritmo de forma recursiva
void  DFS(vector<vector<char>> &grafo, int v)
{
    etiquetasNodos[v] = i++;

    for(int k = 0; k < grafo[v].size(); k++)
    {
        char u = grafo[v][k];
        if ()

    }


}

// Recorrido de un grafo no conectado
//Recibe una referencia el grafo
void RecorridoEnProfundidad(vector<vector<char>> &grafo)
{
    //Inicialización de las etiquetas de los nodos
    for(int k=0; k<NUM_NODOS; k++)
        etiquetasNodos[k] = 0;
    aristas.clear();

    i = 1;
    //Mientras exista un vertice no visado repite
    /*
    int v = -1;
    while( v = getVerticeNovisitado() >= 0)
         DFS()
    */
    int v;
    do{
        v = SigVeticeNoVisitado();
        if (v>=0)
            DFS(grafo, v);

    }while(v>=0);

}
