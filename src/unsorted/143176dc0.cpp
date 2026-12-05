#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143176dc0.h"
#include "unsorted/143176d70.h"

void *class_1463d1930::vf1(void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)this)) + 16);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)a2 = v1;
    return a2;
}
