/*

    Interpretrer
    
    Interprets user input to figure out what question user to 
    auto graph that without further inputs needed (like Desmos)

*/
#include <SDL3/SDL_main.h>
#include <type_traits>
#include <functional>
#include <SDL3/SDL.h>
#include <algorithm>
#include <iostream>
#include <cassert>
#include <iomanip>
#include <fstream>
#include <limits>
#include <vector>
#include <cmath>

using namespace std;

using ull = unsigned long long;
using ll = long long;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << '\n'
#else
#define dbg(x)
#endif


int main(){
    string phrase = "2 + (x * 3)";
    
    enum class phrases { Number, Name, Symbol, End };

    
    // STORAGE

    string operations = "+-/*^()[]{}";
    string letters = "abcdefghijklmnopqrstuvwxyz";

    unordered_map<char, double> variables{

    {'a', 0},

    };


    unordered_map<string, double(*)(double)> functions = 
    


    {


        {"sqrt", sqrt},
        
        {"sin", sin},

        {"cos", cos}


    };






    int totalLetters = 0;
    int totalFunctions = 0;
    int totalOperations = 0;
    string word = "";
    for (int i = 0; i < sz(phrase); i++){
        if (phrase[i] == ' ') continue; // Skips whitespace
        
        if (letters.find(phrase[i])) {totalLetters++; word += phrase[i];} 
        else {
            
            // Interpreter found letters! Must be a variable.
            word = "";

        }

        if (functions.count(word) > 0) totalFunctions++;
        if (operations.find(phrase[i]) > 0) totalOperations++;


    } 
    cout << "Total letters: " << totalLetters << " Total functions: " << totalFunctions << " Total operations: " << totalOperations;
    return 0; 
}
