#include <iostream>
#include <vector>
#include <string>


class GPA {
private:
    double grade = 0.0;
    double wage = 0.0;
    std::vector<double>grades;
    std::vector<double>wages;
    double sum_grades = 0.0;
    double sum_wages = 0.0;

public:
    void insert() {
        while (grades.size()<3) {
            std::cout<<"Enter Grade: "<<std::endl;
            std::cin>>grade;
            grades.push_back(grade);
            std::cout<<"Enter Wage: "<<std::endl;
            std::cin>>wage;
            wages.push_back(wage);
        }

    }

    void calculate() {
        //mnozyc grade z wage i sumowac wyniki
        for (int i=0;i<grades.size();i++) {
            sum_grades += grades[i] * wages[i];
        }
        for (int i = 0; i < wages.size(); i++) {
            wage = wages[i];
            sum_wages += wage;
        }

        }

    //dzielic wynik przez sume wages
     double division() const {
        double result = sum_grades/sum_wages;
        return result;
    }
};

int main() {


    GPA newGPA;
    newGPA.insert();
    newGPA.calculate();
    std::cout<<newGPA.division()<<std::endl;
}

