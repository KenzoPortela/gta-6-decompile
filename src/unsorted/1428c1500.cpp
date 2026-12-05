#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c1500.h"
#include "unsorted/1428552d0.h"

void class_1462fb960::sub_1428c1500(uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    v256_t v6, v7;

    v1 = this->f0x5dd0_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + (int64_t)v1 * 96 - 12;
    v3 = (int64_t)v1 + 1;
    do {
        if (*(uint32_u *)v2 == a2) {
            v4 = (int64_t)(int32_t)this->f0x5dd0_32 - 1;
            this->f0x5dd0_32 = v4;
            v5 = (uint64_t)this + 16 + v4 * 96;
            v6 = *(v256_u *)v5;
            v7 = *(v256_u *)(v5 + 32);
            *(v256_u *)(((char *)(v2)) - 4) = *(v256_u *)(v5 + 64);
            *(v256_u *)(((char *)(v2)) - 36) = v7;
            *(v256_u *)(((char *)(v2)) - 68) = v6;
        }
        v3 = v3 - 1;
        v2 = ((char *)(v2)) - 96;
    } while (v3 > 1);
    return;
}
