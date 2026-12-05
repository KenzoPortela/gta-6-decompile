#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2c8d0.h"
#include "unsorted/1406c2730.h"

uint128_t class_14668ae50::vf0()
{
    void *v1;

    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    v1 = (void *)this->f0x178_64;
    if (v1 != NULL) {
        return VCALL(v1, 0)(v1);
    }
    return 0;
}
