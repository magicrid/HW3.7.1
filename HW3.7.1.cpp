#include <iostream>
#include <fstream>


void dfs(int vertex, int** adjMatrix, bool* visited, int n) 
{
    visited[vertex] = true;

   std::cout << vertex + 1 << " ";

    for (int i = 0; i < n; i++) 
    {
        if (adjMatrix[vertex][i] == 1 && !visited[i]) 
        {
            dfs(i, adjMatrix, visited, n);
        }
    }
}

int main() 
{
    setlocale(LC_ALL, "RU");

    std::ifstream inputFile("input.txt");

    if (!inputFile.is_open()) 
    {
        std::cout << "Ошибка открытия файла input.txt" << std::endl;
        return 1;
    }

    int n;
    inputFile >> n; 

    int** adjMatrix = new int* [n];

    for (int i = 0; i < n; i++) 
    {
        adjMatrix[i] = new int[n];
    }


    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++) {
            inputFile >> adjMatrix[i][j];
        }
    }

    inputFile.close();

    bool* visited = new bool[n];
    for (int i = 0; i < n; i++) {
        visited[i] = false;
    }

    std::cout << "Порядок обхода вершин: ";

    dfs(0, adjMatrix, visited, n);

    std::cout << std::endl;

    for (int i = 0; i < n; i++) 
    {
        delete[] adjMatrix[i];
    }
    delete[] adjMatrix;
    delete[] visited;

    return EXIT_SUCCESS;
}
