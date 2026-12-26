
#include &lt;iostream&gt;
#include &lt;vector&gt;
#include &lt;string&gt;
#include &lt;limits&gt;
using namespace std;

class Question {
public:
    string question;
    string options[4];
    int correctAnswer;

    Question(string q, string a, string b,
             string c, string d, int answer) {
        question = q;
        options[0] = a;
        options[1] = b;
        options[2] = c;
        options[3] = d;
        correctAnswer = answer;
    }
};

class QuizCompetition {
    vector&lt;Question&gt; questions;

public:
    QuizCompetition() {
        questions.push_back(Question(
            "Which language is this program written in?",
            "Java", "C++", "Python", "HTML", 2));

        questions.push_back(Question(
            "Which symbol ends a C++ statement?",
            ":", ";", "#", "@", 2));

        questions.push_back(Question(
            "Which keyword defines a class in C++?",
            "class", "define", "int", "return", 1));
    }

    void addQuestion() {
        string q, a, b, c, d;
        int answer;

        cout &lt;&lt; "Enter Question: ";
        getline(cin &gt;&gt; ws, q);

        cout &lt;&lt; "Enter Option 1: ";
        getline(cin, a);
        cout &lt;&lt; "Enter Option 2: ";
        getline(cin, b);
        cout &lt;&lt; "Enter Option 3: ";
        getline(cin, c);
        cout &lt;&lt; "Enter Option 4: ";
        getline(cin, d);

        cout &lt;&lt; "Enter Correct Answer (1-4): ";
        if (!(cin &gt;&gt; answer)) return;

        if (answer &lt; 1 || answer &gt; 4) {
            cout &lt;&lt; "Invalid Answer!\n";
            return;
        }

        questions.push_back(Question(q, a, b, c, d, answer));
        cout &lt;&lt; "Question Added Successfully!\n";
    }

    void viewQuestions() {
        cout &lt;&lt; "\n--- Question List ---\n";
        for (int i = 0; i &lt; questions.size(); i++) {
            cout &lt;&lt; i + 1 &lt;&lt; ". "
                 &lt;&lt; questions[i].question &lt;&lt; endl;
        }
    }

    void playQuiz() {
        int score = 0;

        for (int i = 0; i &lt; questions.size(); i++) {
            cout &lt;&lt; "\nQuestion " &lt;&lt; i + 1 &lt;&lt; ": "
                 &lt;&lt; questions[i].question &lt;&lt; endl;

            for (int j = 0; j &lt; 4; j++) {
                cout &lt;&lt; j + 1 &lt;&lt; ". "
                     &lt;&lt; questions[i].options[j] &lt;&lt; endl;
            }

            int answer;
            cout &lt;&lt; "Enter Answer (1-4): ";
            if (!(cin &gt;&gt; answer)) return;

            if (answer == questions[i].correctAnswer) {
                score++;
                cout &lt;&lt; "Correct Answer!\n";
            } else {
                cout &lt;&lt; "Wrong Answer!\n";
            }
        }

        cout &lt;&lt; "\n--- Final Result ---\n";
        cout &lt;&lt; "Total Questions: " &lt;&lt; questions.size() &lt;&lt; endl;
        cout &lt;&lt; "Correct Answers: " &lt;&lt; score &lt;&lt; endl;
        cout &lt;&lt; "Final Score: " &lt;&lt; score
             &lt;&lt; "/" &lt;&lt; questions.size() &lt;&lt; endl;
    }
};

int main() {
    QuizCompetition quiz;
    int choice;

    do {
        cout &lt;&lt; "\n--- Quiz Competition System ---\n";
        cout &lt;&lt; "1. Add Question\n";
        cout &lt;&lt; "2. View Questions\n";
        cout &lt;&lt; "3. Play Quiz\n";
        cout &lt;&lt; "4. Exit\n";
        cout &lt;&lt; "Enter Choice: ";

        if (!(cin &gt;&gt; choice)) return 0;

        switch (choice) {
            case 1:
                quiz.addQuestion();
                break;
            case 2:
                quiz.viewQuestions();
                break;
            case 3:
                quiz.playQuiz();
                break;
            case 4:
                cout &lt;&lt; "Thank You!\n";
                break;
            default:
                cout &lt;&lt; "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}
