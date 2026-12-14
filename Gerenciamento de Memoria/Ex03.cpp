#include <iostream>
#include <vector>

using namespace std;

struct NOME
{
    public:
        vector<int> List = {1,2,3,4,5};
        bool print_list() {for (int i = 0;i < List.size(); i++) {cout << List[i] << " ";};cout << endl; return 0;}

        void push_back(int x){
            List.push_back(x);
        }

        void push_back_vector(const vector<int> &Lista){
            for (int i = 0; i < Lista.size(); i++)
                List.push_back(Lista[i]);
        }

        int contar_comuns(const vector<int>& Lista) {
            int comuns;
            for (int i = 0; i < List.size(); i++) {
                for (int j = 0; j < Lista.size(); j++) {
                    if (List[i] == Lista[j]) {comuns++;}
                }
            }
            return comuns;
        } //O(n*n)

        void remove(int x){
            int remove = 0;
            for (int i = 0; i < List.size(); i++){
                if (remove == 0) {
                    cout << "remove == 0: " << i << endl;
                    if (List[i] == x) {remove = 1;
                        if (i != List.size()-1) {List[i] = List[i+1];}
                        else {List.pop_back();}
                    }
                }
                else {
                    cout << "remove == 1: " << i << endl;
                    if (i != List.size()-1) {
                        cout << "remove == 1: true: " << i << endl;
                        List[i] = List[i+1];}
                    else {
                        cout << "remove == 1: false: " << i << endl;
                        List.pop_back();
                    }
                }
            }
        }
        void remove_at(int x){
            int remove = 0;
            for (int i = x; i < List.size(); i++){
                if (i != List.size()-1) {List[i] = List[i+1];}
                else {List.pop_back();}    
                }
            }
};

int main(){
    cout << "begin" << endl;
    NOME Nome;
    Nome.print_list();
    vector<int> AAAAA = {1, 2, 3, 4, 6, 8};
    int comuns = Nome.contar_comuns(AAAAA);
    Nome.push_back_vector(AAAAA);
    cout << "Comuns:" << comuns << endl;
    Nome.print_list();
    cout << "end";
}