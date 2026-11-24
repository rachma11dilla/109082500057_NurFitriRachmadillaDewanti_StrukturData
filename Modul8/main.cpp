#include <iostream>
#include "queue.h"
using namespace std;

int main() {
    cout << "Hello World" << endl;
    Queue Q;

    cout << "--------------------------------" << endl;
    cout << " Head - Tail | Queue Info" << endl;
    cout << "--------------------------------" << endl;

    // // SOAL 1 - head diam, tail bergerak
    // createQueue1(Q);
    // printInfo1(Q);

    // enqueue1(Q, 5);
    // printInfo1(Q);

    // enqueue1(Q, 2);
    // printInfo1(Q);

    // enqueue1(Q, 7);
    // printInfo1(Q);

    // dequeue1(Q);
    // printInfo1(Q);

    // enqueue1(Q, 4);
    // printInfo1(Q);

    // dequeue1(Q);
    // printInfo1(Q);

    // dequeue1(Q);
    // printInfo1(Q);


    // // SOAL 2 - head dan tail bergerak
    // createQueue2(Q);
    // printInfo2(Q);

    // enqueue2(Q, 5);
    // printInfo2(Q);

    // enqueue2(Q, 2);
    // printInfo2(Q);

    // enqueue2(Q, 7);
    // printInfo2(Q);

    // dequeue2(Q);
    // printInfo2(Q);

    // enqueue2(Q, 4);
    // printInfo2(Q);

    // dequeue2(Q);
    // printInfo2(Q);

    // dequeue2(Q);
    // printInfo2(Q);


    // SOAL 3 - head dan tail berputar
    createQueue3(Q);
    printInfo3(Q);

    enqueue3(Q, 5);
    printInfo3(Q);

    enqueue3(Q, 2);
    printInfo3(Q);

    enqueue3(Q, 7);
    printInfo3(Q);

    enqueue3(Q, 4);
    printInfo3(Q);

    dequeue3(Q);
    printInfo3(Q);

    dequeue3(Q);
    printInfo3(Q);

    enqueue3(Q, 1);
    printInfo3(Q);

    dequeue3(Q);
    printInfo3(Q);

    enqueue3(Q, 9);
    printInfo3(Q);

    return 0;
}
