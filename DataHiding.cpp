// Private and public value excess and modify
// through getter and setter function.
#include <bits/stdc++.h>
using namespace std;

class Example {
private:
    int privateValue;      // Private member
    string secretData;     // Private member
public:
    int publicValue;       // Public member
    // Constructor
    Example(int priv, string secret, int pub) {
        privateValue = priv;
        secretData = secret;
        publicValue = pub;
    }

    // Getter for privateValue
    int getPrivateValue() {
        return privateValue;
    }
    // Setter for privateValue
    void setPrivateValue(int value) {
        privateValue = value;
    }
    // Getter for secretData
    string getSecretData() {
        return secretData;
    }
    // Setter for secretData
    void setSecretData(string data) {
        secretData = data;
    }
    
    // Public method to display all values
    void displayValues() {
        cout << "Private Value: " << privateValue << endl;
        cout << "Secret Data: " << secretData << endl;
        cout << "Public Value: " << publicValue << endl;
    }
};

int main() {
    // Create an object of the class
    Example obj(100, "Hidden Info", 200);
    
    // Direct access to public member
    cout << "Direct access to public value: " << obj.publicValue << endl;
    
    // Accessing private members through getter methods
    cout << "Accessing private value through getter: " << obj.getPrivateValue() << endl;
    cout << "Accessing secret data through getter: " << obj.getSecretData() << endl;
    
    // Modifying private members through setter methods
    obj.setPrivateValue(500);
    obj.setSecretData("New Secret");
    obj.publicValue = 300;  // Direct modification of public member
    
    cout << "\nAfter modification:" << endl;
    obj.displayValues();
    
    return 0;
}