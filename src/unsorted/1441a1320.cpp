#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a1320.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144fc2180.h"

void class_1465b1bb0::vf11()
{
    struct s_1441a1320_32 *v1, *v2;
    uint32_t v3, v4, v6, v8, v10, v11, v12;
    void *v5;
    uint64_t v7, v14;
    struct s_1441a1320_33 *v9;
    uint8_t v13;

    v1 = (struct s_1441a1320_32 *)this->f0x20_64;
    if ((uint8_t)VCALL(v1, 1)(v1, 0x1d1dde6b)   == 0) {
        return;
    }
    v2 = (struct s_1441a1320_32 *)this->f0x20_64;
    VCALL(v2, 10)(v2, this->f0x28_64);
    v3 = *(uint32_u *)&g_1499feb90 + 1;
    *(uint32_u *)&g_1499feb90 = v3;
    v4 = this->f0x5c_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)this->f0x60_64;
    v6 = v3 % this->f0x68_32;
    v7 = 0;
    v8 = v6;
    for (;;) {
        v9 = ((struct s_140589990_39 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        v10 = v9->f0xc_32;
        v11 = v6 - v10;
        if (v6 < v10) break;
        v7 = v7 + 8;
        if ((uint64_t)v4 << 3 == v7) {
            return;
        }
        v6 = v11;
        v8 = v11;
    }
    v12 = v9->f0x0_32;
    if (v12 == 0) {
        v13 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "null",   &v14);
        v8 = v8;
        v13 = v12 != (uint32_t)v14;
    }
    v2->f0x2d8_64 = ((uint64_t)v8 << 6) + v9->f0x10_64;
    v2->f0x354_8 = (v2->f0x354_8 & 0xfa) | v13;
    return;
}
