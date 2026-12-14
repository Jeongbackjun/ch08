// E01-02 | CH08 C++17 | independent educational example; mock data only.
#include <iostream>

using namespace std;

struct Motor {
    char label;

    explicit Motor(char c)
        : label(c) {
        std::cout << "create:" << label << '\n';
    }

    ~Motor() {
        std::cout << "destroy:" << label << '\n';
    }
};

void counters() {
    int automatic = 0;
    static int persistent = 0;
    ++automatic;
    // TODO T1: increment the persistent counter.
    ++persistent;
    std::cout << "auto=" << automatic << ",static=" << persistent << '\n';
}

int main() {
    // Set true only after completing the TODO expressions.
    constexpr bool ready = true;
    if (!ready) {
        std::cout << "NOT_READY\n";
        return 2;
    }

    counters();
    counters();
    // TODO T2: call counters a second time.
    Motor a('A'), b('B');
    { Motor c('C'); }
    cout << "C와 같이 스코프 안에서 생성되는 경우 스코프가 끝날 때 소멸한다\n" 
    << "스코프 밖에서 생성되는 경우 main함수 종료 시 소멸한다.\n" 
    << "이것을 바깥 블럭에 생성, 안쪽 블럭에 생성한다고 부른다."<< endl;
}
