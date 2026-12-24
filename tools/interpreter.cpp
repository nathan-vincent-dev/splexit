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

    unordered_map<char, double> variables{ // Base values for each of the vars. Checks if it equals the base values. If not, assumes multiplication between two vars. Support for constants like pi later

    {'a', 0},
    {'b', 0},
    {'c', 0},
    {'d', 0},
    {'e', 0},
    {'f', 0},
    {'g', 0},
    {'h', 0},
    {'i', 0},
    {'j', 0},
    {'k', 0},
    {'l', 0},
    {'m', 0},
    {'n', 0},
    {'o', 0},
    {'p', 0},
    {'q', 0},
    {'r', 0},
    {'s', 0},
    {'t', 0},
    {'u', 0},
    {'v', 0},
    {'w', 0},
    {'x', 0},
    {'y', 0},
    {'z', 0},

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
            while(sz(word) > 0){ 
                // interpreter found letters! must be a variable.

                char currentvar = word[0];
                

                word = "";

            }
        }
        if (functions.count(word) > 0) totalFunctions++;
        if (operations.find(phrase[i]) > 0) totalOperations++;


    } 
    cout << "Total letters: " << totalLetters << " Total functions: " << totalFunctions << " Total operations: " << totalOperations;
    return 0; 
}
