#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

#define task_10

#ifdef task_1
int main(){
    int x, sum;
    cin >> x;
    for (int i = 1; i <= x; ++i){
        sum += i;
    }
    cout << x << endl;
    return 0;
}
#endif 

#ifdef task_2
int main(){
    int years = 25; 
    for (int i = 1; i <= years; ++i ){
        double x = i * 1.5;
        cout << i << "\t" << "  " << x << endl; 
    }
    return 0;
}
#endif 

#ifdef task_3
int main(){
    int max_minutes = 30;
    for (int i = 5; i <= max_minutes; i += 5){
        double x = i * 3.6;
        cout << i << "\t" << "  " << x << endl; 
    }
    return 0;
}
#endif 

#ifdef task_4
int main(){
    int speed, time;
    cin >> speed >> time;
    if (speed < 1 || time < 1 ){
        cout << "Время или скорать не может быть < 1" << endl;
        exit;
    }
    for (int i = 1; i <= time; i++) {
        int distance = speed * i;
        cout << i << "\t" << "  " << distance << endl; 
    }
  
    return 0;
}
#endif 

#ifdef task_5
int main(){
    int days;
    cin >> days;
    if (days < 1 ){
        cout << "Число дней не может быть < 1" << endl;
        exit;
    }
    int money = 1;
    for (int i = 1 ; i <= days; i++){
        money *= 2;
        cout << i << "\t" << "  " << money << endl; 
    }
    return 0;
}
#endif 

#ifdef task_6
int main(){
    int floors;
    cin >> floors;
    if (floors < 1 ){
        cout << "Количество этажей не может быть < 1" << endl;
        exit;
    }
    int ocupied, total;
    for (int i = 1; i <= floors; i++){
        int x,y;
        cin >> x >> y;
        ocupied += x;
        total += y;
    }
    cout << "Общее кол-во комнат:" << total << "Всего занято:" << ocupied << "Процент занятых:" << (ocupied/total) * 100 << endl;  
    return 0;
}
#endif 

#ifdef task_7
int main(){
    int num; 
    double gross, st, fed, fica, sum, net;
    double tg = 0, ts = 0, tf = 0, tfica = 0, tnet = 0;

    while (true) {
        cout << "Номер (0 для выхода): "; 
        cin >> num;
        if (num == 0) break;
        do {
            cout << "Валовая: "; 
            cin >> gross;
        } while (gross < 0);
        do {
            cout << "Штатный: "; 
            cin >> st;
            cout << "Федеральный: "; 
            cin >> fed;
            cout << "FICA: "; 
            cin >> fica;
            sum = st + fed + fica;
            if (sum > gross || st < 0 || fed < 0 || fica < 0)
                cout << "Ошибка повторите";
        } while (sum > gross || st < 0 || fed < 0 || fica < 0);
        net = gross - sum;
        tg += gross; ts += st; tf += fed; tfica += fica; tnet += net;
    }

    cout << "Итоги:\n" << "Общая: " << tg << "\nШтатный: " << ts
         << "\nФедеральный: " << tf << "\nFICA: " << tfica
         << "\nЧистая: " << tnet << endl;
    return 0;
}
#endif 

#ifdef task_8
int main(){
    int budget, total,x;
    cin >> budget;
    while (true){
        cin >> x;
        if (x == -1) break;
        total += x;
    }
    cout << total - budget << endl;
    return 0;
}
#endif 

#ifdef task_9
int main(){
    int randx = rand() % 100 + 1, guess;
    do {
        cin >> guess;
        if (guess > randx){
            cout << "Too high, try again" << endl;
        } else if (guess < randx) {
            cout << "Too low, try again" << endl;
        } else {
            cout << randx << endl;
        } 
    } while (guess != randx);
    return 0;
}
#endif 

#ifdef task_10
int main(){
    int randx = rand() % 100 + 1, guess, numguesses;
    do {
        cin >> guess;
        numguesses++;
        if (guess > randx){
            cout << "Too high, try again" << endl;
        } else if (guess < randx) {
            cout << "Too low, try again" << endl;
        } else {
            cout << randx << endl;
            cout << numguesses << endl;
        } 
    } while (guess != randx);
    return 0;
}
#endif 