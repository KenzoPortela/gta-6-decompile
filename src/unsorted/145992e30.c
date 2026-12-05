#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145992e30.h"
#include "unsorted/140018d40.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ff7ca0.h"
#include "unsorted/144ffa950.h"

int8_t sub_145992e30(struct s_145992e30_0 *a1, struct s_145992e30_1 *a2, uint128_t a3)
{
    bool v1;
    void *v2;
    struct s_145992e30_1 *v3, *v6;
    uint32_t v4, v5, v7;

    v1 = (a1->f0x308_32 >> 19) & 1;
    if (v1) {
        return !v1;
    }
    v2 = (void *)a1 + 24;
    sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xdbe0ee64);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x1e0f6fff, a3);
    if (a2 != NULL) {
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x6217b868, 0);
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x792b465e, 1);
        a1->f0x30a_8 = a1->f0x30a_8 | 0xc;
        sub_140212a60(v2 + (uint64_t)a1->f0x10_32 * 48, 0xe752c9fe, a2->f0x8_64);
        v3 = (struct s_145992e30_1 *)a1->f0x248_64;
        if (v3 != NULL) {
            v3->f0x22c_8 = v3->f0x22c_8 | 4;
            v4 = v3->f0x228_32;
            v3->f0x228_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x248_64 = (uint64_t)a2;
        a2->f0x228_32 = a2->f0x228_32 + 1;
    } else {
        v5 = a1->f0x308_32;
        if ((uint8_t)sub_14056a4b0(v5) != 0) {
            a1->f0x308_32 = v5 | 0x80000;
        }
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x6217b868, 1);
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x792b465e, 0);
        a1->f0x30a_8 = a1->f0x30a_8 & 0xfb;
        v6 = (struct s_145992e30_1 *)a1->f0x248_64;
        if (v6 != NULL) {
            v6->f0x22c_8 = v6->f0x22c_8 | 4;
            v7 = v6->f0x228_32;
            v6->f0x228_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0x248_64 = 0;
    }
    return !v1;
}
