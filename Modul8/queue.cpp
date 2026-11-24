#include <iostream>
#include <iomanip>
#include "queue.h"
using namespace std;

// SOAL 1 - head diam, tail bergerak

void createQueue1(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue1(Queue Q) {
    return Q.head == -1;
}

bool isFullQueue1(Queue Q) {
    return Q.tail == NMax - 1;
}

void enqueue1(Queue &Q, int x) {
    if (isFullQueue1(Q)) {
        cout << "Antrean penuh" << endl;
    } else {
        if (isEmptyQueue1(Q)) {
            Q.head = 0;
            Q.tail = 0;
        } else {
            Q.tail++;
        }

        Q.info[Q.tail] = x;
    }
}

int dequeue1(Queue &Q) {
    int x;

    if (isEmptyQueue1(Q)) {
        cout << "Antrean kosong" << endl;
        return -1;
    }

    x = Q.info[Q.head];

    for (int i = Q.head; i < Q.tail; i++) {
        Q.info[i] = Q.info[i + 1];
    }

    Q.tail--;

    if (Q.tail == -1) {
        Q.head = -1;
    }

    return x;
}

void printInfo1(Queue Q) {
    cout << setw(4) << Q.head << " - "
         << setw(4) << Q.tail << " | ";

    if (isEmptyQueue1(Q)) {
        cout << "empty queue";
    } else {
        for (int i = Q.head; i <= Q.tail; i++) {
            cout << Q.info[i] << "  ";
        }
    }

    cout << endl;
}


// SOAL 2 - head dan tail bergerak

void createQueue2(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue2(Queue Q) {
    return Q.head == -1;
}

bool isFullQueue2(Queue Q) {
    return (Q.tail - Q.head + 1 == NMax);
}

void enqueue2(Queue &Q, int x) {
    if (isFullQueue2(Q)) {
        cout << "Antrean penuh" << endl;
    } else {
        if (isEmptyQueue2(Q)) {
            Q.head = 0;
            Q.tail = 0;
        } else {
            if (Q.tail == NMax - 1) {
                int j = 0;

                for (int i = Q.head; i <= Q.tail; i++) {
                    Q.info[j] = Q.info[i];
                    j++;
                }

                Q.head = 0;
                Q.tail = j - 1;
            }

            Q.tail++;
        }

        Q.info[Q.tail] = x;
    }
}

int dequeue2(Queue &Q) {
    int x;

    if (isEmptyQueue2(Q)) {
        cout << "Antrean kosong" << endl;
        return -1;
    }

    x = Q.info[Q.head];

    if (Q.head == Q.tail) {
        Q.head = -1;
        Q.tail = -1;
    } else {
        Q.head++;
    }

    return x;
}

void printInfo2(Queue Q) {
    cout << Q.head << " - " << Q.tail << " | ";

    if (isEmptyQueue2(Q)) {
        cout << "empty queue";
    } else {
        for (int i = Q.head; i <= Q.tail; i++) {
            cout << Q.info[i] << " ";
        }
    }

    cout << endl;
}


// SOAL 3 - head dan tail berputar

void createQueue3(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue3(Queue Q) {
    return Q.head == -1;
}

bool isFullQueue3(Queue Q) {
    return (Q.tail + 1) % NMax == Q.head;
}

void enqueue3(Queue &Q, int x) {
    if (isFullQueue3(Q)) {
        cout << "Antrean penuh" << endl;
    } else {
        if (isEmptyQueue3(Q)) {
            Q.head = 0;
            Q.tail = 0;
        } else {
            Q.tail = (Q.tail + 1) % NMax;
        }

        Q.info[Q.tail] = x;
    }
}

int dequeue3(Queue &Q) {
    int x;

    if (isEmptyQueue3(Q)) {
        cout << "Antrean kosong" << endl;
        return -1;
    }

    x = Q.info[Q.head];

    if (Q.head == Q.tail) {
        Q.head = -1;
        Q.tail = -1;
    } else {
        Q.head = (Q.head + 1) % NMax;
    }

    return x;
}

void printInfo3(Queue Q) {
    cout << Q.head << " - " << Q.tail << " | ";

    if (isEmptyQueue3(Q)) {
        cout << "empty queue";
    } else {
        int i = Q.head;

        while (true) {
            cout << Q.info[i] << " ";

            if (i == Q.tail) {
                break;
            }

            i = (i + 1) % NMax;
        }
    }

    cout << endl;
}
