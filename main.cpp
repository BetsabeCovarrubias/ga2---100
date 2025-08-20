#include <iostream>
#include <stack>
#include <fstream>
#include "ArgumentManager.h"
#include <string>
#include <sstream>
#include <algorithm>
#include <vector>

using namespace std;

bool Comparison(stack<char> st, stack<char> before, char c){
  //before.pop();
  //cout << before.top() << endl;
  if(c == ']' && !st.empty()){
    if(st.top() == '['){
      if(before.empty() || before.top() != '('){
      return true;
      }
    }
  }
  else if(c == ')' && !st.empty()){
    if(st.top() == '('){
      return true;
    }
  }
  else if(c == '}' && st.top() == '{'){
    if(before.empty() || before.top() == '{'){
      return true;
    }
  }
  return false;
}

bool isValid(string str){
  stack<char> st;
  stack<char> before;
  for(int i = 0; i < str.length(); i++){
    if(str[i] == '(' || str[i] == '[' || str[i] == '{'){
      st.push(str[i]);
      before.push(str[i]);
    }
    else if(str[0] == ')' || str[0] == ']' || str[0] == '}'){
        return false;
    }
    else{
      //cout << before.top() << endl;
      if(!before.empty()){
        before.pop();
      }
      if(!Comparison(st, before, str[i])){
        return false;
      }
      else{
        st.pop();
      }
    } 
  }
  if(!st.empty()){
    return false;
  }
  return true;
}



int main(int argc, char* argv[]) {

  ArgumentManager am(argc, argv);
  const string input = am.get("input");
  const string output = am.get("output");

  ifstream inputfile(input);
  ofstream outputfile(output);
  /*ifstream inputfile("input1.txt");
  ofstream outputfile("output.txt");*/

  if (!inputfile.is_open()){
    cout << "File not found!" << endl;
    return 0;
  }
  bool isEmpty = inputfile.peek() == EOF;

  vector<string> thee_Valid;
  vector<string> InValid;
  string line;

  //string word = "{[(]}";
  if(isEmpty){

  }
  else{
    while(getline(inputfile, line)){
        if(line.empty()){
            continue;
        }
        else{
            line.erase(remove(line.begin(), line.end(), '\n'), line.end());
            line.erase(remove(line.begin(), line.end(), '\r'), line.end());
            //cout << line << endl;
            if(isValid(line)){
                thee_Valid.push_back(line);
            }
            else{
              InValid.push_back(line);
            }
        }
    }
  }
  //isValid(word);
  //cout << isValid(word) << endl;
  if(!InValid.empty()){
    outputfile << "Invalid" << endl;
    for(int i = 0; i < InValid.size(); i++){
      outputfile << InValid[i] << endl;
    }
  }
  if(!thee_Valid.empty()){
    outputfile << "Valid" << endl;
    for(int i = 0; i < thee_Valid.size(); i++){
      outputfile << thee_Valid[i] << endl;
    }
  }

  inputfile.close();
  outputfile.close();

  return 0;
}