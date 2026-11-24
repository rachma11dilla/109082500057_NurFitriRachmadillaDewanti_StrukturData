#ifndef QUEUE_H
#define QUEUE_H

const int NMax = 5;

struct Queue {
    int info[NMax];
    int head;
    int tail;
};

// SOAL 1
void createQueue1(Queue &Q);
bool isEmptyQueue1(Queue Q);
bool isFullQueue1(Queue Q);
void enqueue1(Queue &Q, int x);
int dequeue1(Queue &Q);
void printInfo1(Queue Q);

// SOAL 2
void createQueue2(Queue &Q);
bool isEmptyQueue2(Queue Q);
bool isFullQueue2(Queue Q);
void enqueue2(Queue &Q, int x);
int dequeue2(Queue &Q);
void printInfo2(Queue Q);

// SOAL 3
void createQueue3(Queue &Q);
bool isEmptyQueue3(Queue Q);
bool isFullQueue3(Queue Q);
void enqueue3(Queue &Q, int x);
int dequeue3(Queue &Q);
void printInfo3(Queue Q);

#endif
