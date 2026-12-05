#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141906a40.h"
#include "unsorted/140007b80.h"
#include "unsorted/14120e120.h"

void class_1463e9190::vf1(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7;
    uint8_t local_58[32];

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v4);
        } else {
            v7 = ((fn_t)v6)(v5, v4);
        }
        if ((uint8_t)v7 != 0) {
            *(v256_u *)local_58 = *(v256_u *)a3;
            VCALL(v4, 1)(v4, a2, local_58);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
