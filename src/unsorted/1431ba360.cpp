#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431ba360.h"
#include "unsorted/1417c51c0.h"
#include "unsorted/1431ba2f0.h"

void class_1463d7140::vf1(uint64_t a2)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)(sub_1417c51c0(this->f0x8_32, ((void *)(a2)))));
    if (v1 != 0) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 12);
        *(v256_u *)(v1 + 104) = *(v256_u *)(((char *)((void *)this)) + 28);
        *(v256_u *)(v1 + 88) = v2;
    }
    return;
}
