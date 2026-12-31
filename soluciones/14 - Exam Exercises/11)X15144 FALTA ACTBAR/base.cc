#include <iostream>
#include <vector>
using namespace std;

struct Article {
    string identifier;
    string topic;
    int freq;
};


//pre: n > 0
//post: returns article vector formed by input channel data
vector<Article> initialize_art_vector(int n) {
    vector<Article> v(n);
    for (int i=0; i<n; ++i){
        cin >> v[i].identifier >> v[i].topic;
        v[i].freq=0;
    }
    return v;
}


//pre: v is non-empty
//post: write vector on output
void write_art_vector(const vector<Article> &v) {
    int mida=v.size();
    for (int i=0; i<mida; ++i){
        cout << v[i].topic << " " << v[i].freq << " " << v[i].identifier << endl;
    }
}

int main() {
    int n;
    cin >> n;
    string iden;
    vector<Article> v = initialize_art_vector(n);
    while (cin >> iden){ // consultes a articles
        bool sortir=0;
        int esquerra=0;
        int dreta=n-1;
        bool trobat=0;
        
        while (!trobat && esquerra <= dreta) {
            int mig = (esquerra + dreta) / 2;
            if (iden == v[mig].identifier) {
                v[mig].freq += 1;
                trobat = true;
            } else if (iden < v[mig].identifier) {
                dreta = mig-1;
            } else {
                esquerra = mig+1;
            }
        }
    }
        
    
    // ORDENACIO ------------ ORDENACIO -------
    
    for (int i=0; i<n-1; ++i){ 
        for (int j=i+1; j<n; ++j){
            if (v[i].topic > v[j].topic || (v[i].topic == v[j].topic && v[i].freq < v[j].freq) ||
            (v[i].topic == v[j].topic && v[i].freq == v[j].freq && v[i].identifier > v[j].identifier)) {
                Article temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }
    write_art_vector(v);
    }
    
