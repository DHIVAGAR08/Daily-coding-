
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Question {
public:
    string question;
    string options[4];
    char correctAnswer;

    Question(string q, string a, string b,
             string c, string d, char answer) {
        question = q;
        options[0] = a;
        options[1] = b;
        options[2] = c;
        options[3] = d;
        correctAnswer = answer;
    }

    void display() const {
        cout << "\n" << question << endl;
        cout << "A. " << options[0] << endl;
        cout << "B. " << options[1] << endl;
        cout << "C. " << options[2] << endl;
        cout << "D. " << options[3] << endl;
    }
};

class Quiz {
private:
    vector<Question> questions;
    int score;

public:
    Quiz() {
        score = 0;

        questions.emplace_back(
            "1. Which language is used for OOP?",
            "HTML", "CSS", "C++", "SQL", 'C'
        );

        questions.emplace_back(
            "2. Which data structure uses FIFO?",
            "Stack", "Queue", "Tree", "Graph", 'B'
        );

        questions.emplace_back(
            "3. Which keyword creates an object?",
            "class", "new", "return", "include", 'B'
        );

        questions.emplace_back(
            "4. Which header is used for vector?",
            "<string>", "<vector>", "<math.h>",
            "<stdio.h>", 'B'
        );

        questions.emplace_back(
            "5. Which function is the program entry point?",
            "start()", "run()", "main()", "init()", 'C'
        );
    }

    void startQuiz() {
        char answer;
        score = 0;

        cout << "\n===== ONLINE QUIZ =====\n";

        for (const auto &q : questions) {
            q.display();

            cout << "Enter Answer (A/B/C/D): ";
            cin >> answer;

            if (answer >= 'a' && answer <= 'z')
                answer -= 32;

            if (answer == q.correctAnswer) {
                cout << "Correct Answer!\n";
                score++;
            } else {
                cout << "Wrong Answer!\n";
            }
        }

        displayResult();
    }

    void displayResult() const {
        cout << "\n===== QUIZ RESULT =====\n";
        cout << "Total Questions: " << questions.size();
        cout << "\nCorrect Answers: " << score;
        cout << "\nWrong Answers: "
             << questions.size() - score;

        cout << "\nFinal Score: "
             << score << "/" << questions.size();

        cout << "\nPercentage: "
             << (score * 100.0 / questions.size())
             << "%\n";

        if (score >= 4)
            cout << "Grade: Excellent!\n";
        else if (score >= 3)
            cout << "Grade: Good!\n";
        else
            cout << "Grade: Keep Practicing!\n";
    }
};

int main() {
    Quiz quiz;
    int choice;

    cout << "============================";
    cout << "\n   QUIZ MANAGEMENT SYSTEM";
    cout << "\n============================";

    do {
        cout << "\n\n1. Start Quiz";
        cout << "\n2. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                quiz.startQuiz();
                break;

            case 2:
                cout << "Thank You for Playing!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 2);

    return 0;
}
