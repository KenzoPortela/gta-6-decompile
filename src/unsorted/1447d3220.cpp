#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d3220.h"
#include "unsorted/14017d8b0.h"

void class_14667baa0::vf15(void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)(((char *)(a2)) + 16);
    v2 = *(v256_u *)(((char *)(a2)) + 48);
    *(v256_u *)(((char *)((void *)this)) + 80) = *(v256_u *)(((char *)(a2)) + 80);
    *(v256_u *)(((char *)((void *)this)) + 48) = v2;
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    memcpy(((char *)((void *)this)) + 112, ((char *)(a2)) + 112, 144);
    this->f0x3c_32 = 1;
    return;
}
