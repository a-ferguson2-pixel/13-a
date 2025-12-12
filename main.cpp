#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <cctype>

using namespace std;

void pressEnterToContinue();

int main(){
    long letterCounts[26] = {0};
    long totalLetters = 0;
    std::string filename;
    char ch;
   
    std::cout<<"Enter filename: ";
    std::cin>> filename;
   
    std::ifstream inputFile(filename);
   
    if(!inputFile.is_open()){
        std::cerr << "Error: Could not open the file"<< filename<<".\n";
        pressEnterToContinue();
        return 1;
    }
    while(inputFile.get(ch)){
        if(std::isalpha(ch)){
            char lower_ch=std::tolower(ch);
           
            int index=lower_ch-'a';
           
            if(index >=0&&index<26){
                letterCounts[index]++;
                totalLetters++;
            }
        }
    }
   
    inputFile.close();
    std::cout<<"/nTotal number of letters: " << totalLetters << "\n";
    std::cout<<"Frequency:\n";
   
    std::cout<< std::fixed<<std::setprecision(3);
    for(int i=0; i<26; ++i){
        char letter ='A'+i;
        double frequency = 0.0;
        if(totalLetters>0){
            frequency=(static_cast<double>(letterCounts[i])/totalLetters)*100.0;
        }
        std::cout<<"'" << letter <<"';" << std::setw(8)<< frequency << "\n";
       
    }
    pressEnterToContinue();
   
    return 0;
}
void pressEnterToContinue(void){
    char c;
    std::cout<< "Press Enter to continue...";
    std::cin.ignore(1024,'\n');
    do{std::cin.get(c);} while(c !='\n'&& c != EOF);
    return;
}
