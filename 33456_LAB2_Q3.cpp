#include <iostream>
#include <vector>
using namespace std;

class integerset{
private:
    vector<bool> a;   
public:
    integerset() {
        a.resize(101,false);
    }
    integerset(int arr[], int size) {
        a.resize(101,false);
        for(int i=0;i<size;i++) {
            if(arr[i]>=0&& arr[i]<=100)
                a[arr[i]]=true;
        }
    }
    void insertelement(int k) {
        if(k>=0 && k<=100)
            a[k]=true;
    }
    void deleteelement(int m) {
        if(m>=0 && m<=100)
            a[m]=false;
    }
    integerset unionofsets(const integerset& s) const{
        integerset result;
        for(int i=0; i<=100;i++)
            result.a[i]=a[i] || s.a[i];
        return result;
    }

    integerset intersectionofsets(const integerset& s) const {
        integerset result;
        for(int i=0;i<=100;i++)
            result.a[i]=a[i] && s.a[i];
        return result;
    }
    bool isequalto(const integerset& s) const{
        return a==s.a;
    }

    string to_string() const{
        string result="";
        for(int i=0;i<=100;i++) {
            if(a[i])
                result+=std::to_string(i) + " ";
        }
        return result;
    }
};

int main() {
    int arr1[] = {1, 3, 5, 7, 9};
    int arr2[] = {2, 3, 5, 8, 9};

    integerset set1(arr1,5);
    integerset set2(arr2,5);

    cout<<"Set 1: "<<set1.to_string()<<endl;
    cout<<"Set 2: "<<set2.to_string()<<endl;

    integerset uni=set1.unionofsets(set2);
    integerset inter=set1.intersectionofsets(set2);

    cout<<"Union: " <<uni.to_string()<<endl;
    cout<<"Intersection: " <<inter.to_string()<<endl;

    set1.insertelement(10);
    set1.deleteelement(3);

    cout<<"Updated Set 1: "<<set1.to_string()<< endl;

    if(set1.isequalto(set2))
        cout<<"Sets are equal\n";
    else
        cout<<"Sets are not equal\n";

    return 0;
}
