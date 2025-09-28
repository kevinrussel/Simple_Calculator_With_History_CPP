#include <iostream>

#include <vector>
using namespace std;
int main(){
    string first_num_string = "Enter first Number ";
    string second_num_string = "Enter second Number ";
    string operator_string = "Enter operator (+, -, *, /): ";
    vector <string> history;
    string result = "Result: ";
    string want_to_continue = "Do you want to continue? (y/n): ";
    int first_num;
    int second_num;
    char operator_num;
    int total;
    char continue_answer;
    int counter = 1;
    do {
        cout<< first_num_string;
        cin >> first_num;
        cout << operator_string;
        cin >> operator_num;
        cout << second_num_string;
        cin >> second_num;
        
        if(operator_num == '+'){
            total = first_num + second_num;
        }
        else if (operator_num == '-'){
            total = first_num - second_num;
        }
        else if (operator_num == '*'){
            total = first_num * second_num;
        }
        else{
            total = first_num / second_num;
        }
        cout << result;
        cout << total<< endl;
        string history_message = to_string(counter) + ") " + to_string(first_num) + operator_num + to_string(second_num) + " " + "= " + to_string(total); 
        history.push_back(history_message);
        counter ++;
        cout << want_to_continue;
        cin >> continue_answer;
        
    }
    while( continue_answer != 'n');
    for(string values: history){
        cout<< values << "\n";
    }
    return 0;
}