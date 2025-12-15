#include <iostream>
#include <algorithm>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    string word="programming";
    string scrambled=word;
    random_shuffle(scrambled.begin(), scrambled.end());
    cout<<"Scrambled word: "<<scrambled<<"\nGuess: ";
    string ans; cin>>ans;
    cout<<(ans==word?"Correct!\n":"Wrong!\n");
    return 0;
}
