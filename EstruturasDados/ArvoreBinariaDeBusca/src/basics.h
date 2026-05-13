#ifndef BASICS_H
#define BASICS_H

#include<stdio.h>
#include<stdlib.h>


 typedef struct no{
    struct no* left, *right;
    int value,nivel;
 }NoTr;
#endif