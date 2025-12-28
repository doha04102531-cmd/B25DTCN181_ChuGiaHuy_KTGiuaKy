#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Employee {
private:
    int id;         
    string name;    
    float salary;   

public:
  
    Employee() {
        id = 0;
        name = "";
        salary = 0;
    }

    
    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

   
    void input(int id) {
        this->id = id;
        cout << "Nhap ten: ";
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
        cin.ignore(); // bỏ ký tự xuống dòng
    }

    
    void printInfo() {
        cout << "ID: " << id 
             << " - Ten: " << name 
             << " - Luong: " << salary << endl;
    }

  
    int getId() {
        return id;
    }

    
    void setSalary(float salary) {
        this->salary = salary;
    }
};


class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;        

public:
    EmployeeManager() {
        nextId = 3001; 
    }

  
    void addEmployee() {
        Employee emp;
        emp.input(nextId);
        list.push_back(emp);
        cout << "Them nhan vien thanh cong voi ID: " << nextId << endl;
        nextId++;
    }

    
    void showAll() {
        if (list.empty()) {
            cout << "Danh sach rong!" << endl;
        } else {
            for (auto &emp : list) {
                emp.printInfo();
            }
        }
    }


    void updateSalaryById() {
        int id;
        cout << "Nhap ID can cap nhat: ";
        cin >> id;
        cin.ignore();

        bool found = false;
        for (auto &emp : list) {
            if (emp.getId() == id) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                cin.ignore();
                emp.setSalary(newSalary);
                cout << "Cap nhat thanh cong!" << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Khong tim thay nhan vien!" << endl;
        }
    }


    void deleteById() {
        int id;
        cout << "Nhap ID can xoa: ";
        cin >> id;
        cin.ignore();

        bool found = false;
        for (auto it = list.begin(); it != list.end(); ++it) {
            if (it->getId() == id) {
                list.erase(it);
                cout << "Xoa thanh cong!" << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Khong tim thay nhan vien!" << endl;
        }
    }


    void menu() {
        int choice;
        do {
            cout << "\n----- MENU -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "----------------\n";
            cout << "Nhap lua chon: ";
            cin >> choice;
            cin.ignore();

            switch (choice) {
                case 1: addEmployee(); break;
                case 2: showAll(); break;
                case 3: updateSalaryById(); break;
                case 4: deleteById(); break;
                case 5: cout << "Thoat chuong trinh.\n"; break;
                default: cout << "Lua chon khong hop le!\n"; break;
            }
        } while (choice != 5);
    }
};


int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}