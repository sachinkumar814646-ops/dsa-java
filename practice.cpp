#include<bits/std++.h>
using namespace std;

void solve(vector<int>& nums, int k ,int start, vector<int>& current, set<vector<int>>& result){

  if(current.size() == k){
    result.insert(current);
    return;
  }

  for(int i=start; i<nums.size(); i++){
    current.push_back(nums[i]);
    solve(nums,k,i+1, current,result);
    current.pop_back();
  }
}

set<vector<int>> findCombinations(vector<int>& nums, int k){
  set<vector<int>>result;

  if(k < 0 || k > nums.size()){
    return result;
  }

  vector<int>current;

  solve(nums, k, 0, current, result);

  return result
}

int main(){
  vector<int> nums = {1,2,1};
  int k =2;
  set<vector<int>> result = findCombinations(nums, k);

  for(auto combination: result){
    cout << "[" ;

    for(int x : combination){
      cout << x << " ";
    }
    cout << "]";
  }
  return 0 ;
}




#include<bits/stdc++.h>
using namespace std;

void solve(int remaining, int start, vector<int>& current, vector<vector<int>>& result){
  if(remaining ==0){
    result.push_back(current);
    return;
  }
  for(int i=start; i<=remaining;i++){
    current.push_back(i);
    solve(remaining -i ,i current, result);
    current.pop_back();
  }
}

vector<vector<int>> findCombinations(int N){
  vector<vector<int>> result;
  vector<int> current;

  solve(N,1,current,result);
  return result;
}

int main(){
  int N=4;

  vector<vector<int>> result = findCombinations(N);

  for(auto combination: result){
    cout << "[";

    for(int X : combination){
      cout << x << " ";
    }
    cout << "]";
  }
  return 0;
}





#include<bits/stdc++.h>
using namespace std;

void solve(int n, int index, vector<int>& arr,vector<bool>& used, vector<vector<int>>& result){
  int size = 2 * n;

  while(index < size && arr[index] != 0 ){
    index++;
  }

  if(index==size){
    result.push_back(arr);
  }

  for(int x = 1; x <= n; x++){
    int secondIndex = index + n + 1;
     
    if(!used[x] && secondIndex < size && arr[secondIndex] == 0){
      arr[index] = x;
      arr[secondIndex] = x;
      used[x] = true;
      solve(n,index+1, arr, used, result);

      arr[index] = 0;
      arr[secondIndex] = 0;

      used[x] = false;
    }
  }
}

vector<vector<int>> findCombinations(int n){
  vector<vector<int>> result;

  vector<int> arr(2*n, 0);
  vector<bool> used(n+1, false);

  solve(n, 0, arr, used, result);
  return result;
}

int main(){
  int n = 3;

  vector<vetcor<int>> result = findCombinations(n);

  for(auto& combination :result){
    cout << "[";

    for(int x : combination){
      cout << x << " ";
    }
    cout << "]\n";
  }
  return 0;
}



#include<bits/stdc++.h>
using namespace std;

void solve(vector<int>& nums, int k, int start, vector<int>& current,vector<vector<int>>& result){
  if(current.size() == k){
    result.push_back(current);
    return;
  }

  for(int i = start; i<nums.size(); i++){
    current.psuh_back(nums[i]);
    solve(nums, k,i,current, result);
    current.push_back();
  }
}

vector<vector<int>> findCombinations(vector<int>nums, int k){
  vector<vector<int>>result;
  if(k < 0){
    return result;
  }

  sort(nums.begin(), nums.end());

  nums.erase(unique(nums.begin(), nums.end()), nums.end());

  vector<int>current;
  solve(nums, k,0,current, result);

  return result;
}

int main(){
  vector<int > nums = {1,2,1};
  int k = 3;

  vector<vector<int>>result = findCombinations(nums, k);

  for(auto& combination : result){
    cout << "[";
    for(int x : combination){
      cout << x << " ";
    }
    cout << "]\n";
  }
  return 0;
}




#include<bits/stdc++.h>
using namespace std;

void solve(int n, int remaining, int start, vector<int>& current, set<vector<int>>& result){
  if(remaining == 0){
    result.insert(current);
    return;
  }

  for(int i=start; i<=remaining;i++){
    current.push_back(i);
    solve(n, remaining -i,i , current, result );
    current.pop_back();
  }
}

set<vector<int>> findCombinations(int n){
  set<vector<int>> result;

  if(n<=0){
    return result;
  }

  vector<int>current;
  solve(n,n, 1, current, result);
  return result;
}


int main(){
  int n= 4;
  set<vector<int>> result = findCombinations(n);

  for(auto& combination : result){
    cout << "[";
    for(int x : combination){
      cout << x << " ";
    }
    cout << "]\n";
  }
  return 0;
}



#include<bits/stdc++.h>
using namespace std;

vector<string>keypad = {
  "",
  "",
  "ABC",
  "DEF",
  "GHI",
  "JKL",
  "MNO",
  "PQRS",
  "TUV",
  "WXYZ"
};

void solve(vector<int>& digits, int index, string& current, set<string>& result){
  if(index == digits.size()){
    result.insert(current);
    return;
  }

  string letters = keypad[digits[index]];

  for(char ch :letters){
    current_push_back(ch);
    solve(digits, index+1, current, result);
    current.pop_back();
  }
}

set<string> findCOmbinations(vector<int>& digits){
  set<string> result;
  if(digits.empty()){
    return result;
  }
  string current;
  solve(digits, 0, current, result);
  return result;
}

int main(){
  vector<int> digits = {2,3,4};
  set<string> result = findCombinations(digits);

  for(const string& word: result){
    cout << word << " ";
  }
  return 0;
}





#include<bits/stdc++.h>
using namespace std;

void Solve(vector<vector<char>>& lists, vector<int>& keys, int index, vector<char>& chosen, vector<bool>& used, string& current, set<string>& result){
  if(index == keys.size()){
    result.inser(current);
    return;
  }

  int digit = keys[index];
  if(used[digit]){
    current.push_back(chosen[digit]);
    solve(lists, key,index+1, chosen, used, current, result);
    current.pop_back();
  }else {
    for(char ch:lists[digit]){
      chosen[digit] = ch;
      used[digit] = true;
      current.push_back(ch);
      solve(lists, keys, index + 1, chosen, used, current, result);

      current.pop_back();
      used[digit] = false;
    }
  }
}

set<string> findCombinations(vector<vector<char>> & lists, vector<int>& keys){
  set<string>result;

  for(int digit : keys){
    if(digit < 0 || digit >= lists.size()){
      return result;
    }
  }
  vector<char> chosen(lists.size());
  vector<bool> used(list.size(), false);

  string current;

  solve(lists, keys, 0, chosen, used, current, result);

  return result;
}

int main(){
  vector<vector<char>> list = {
    {'A','B'CDEFGHIJKLMNOPQRSTYWXYZ};

  }
  vector<int> keys = {0,2,0};

  set<string> result = findCombinations(lists, keys);

  for(const string& word : result){
    cout << word << " ";
   }
   return 0;
}