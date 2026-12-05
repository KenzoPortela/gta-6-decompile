#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142552a90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145caf5c0.h"

struct s_142552a90_0 *sub_142552a90(struct s_142552a90_0 *a1, struct s_142552a90_1 *a2)
{
    uint32_t v1, v2, v7, v12, v13;
    void *v3, *v8;
    uint64_t v4, v5, v6, v9;
    struct s_142552a90_32 *v10, *v11;

    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if ((void *)a2 == a1) {
        a1->f0x178_16 = a2->f0x178_16;
        a1->f0x170_64 = a2->f0x170_64;
        a1->f0x17c_32 = a2->f0x17c_32;
    } else {
        a1->f0x1c_32 = 0;
        v1 = a2->f0x1c_32;
        if (v1 != 0) {
            if (a1->f0x18_32 < v1) {
                a1->f0x18_32 = v1;
            }
            memcpy((void *)a1 + 32, (void *)a2 + 32, (uint64_t)v1 << 3);
            a1->f0x1c_32 = v1;
        }
        a1->f0x164_32 = 0;
        v2 = a2->f0x164_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x168_64;
            v4 = (uint64_t)v2 << 3;
            if (a1->f0x160_32 < v2) {
                v5 = a1->f0x168_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x168_64 = 0;
                a1->f0x160_32 = 0;
                v6 = sub_144d9c140(8, v4);
                a1->f0x168_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a1->f0x160_32 = v2;
            }
            memcpy(a1->f0x168_64, v3, v4);
            a1->f0x164_32 = v2;
        }
        a1->f0x178_16 = a2->f0x178_16;
        a1->f0x170_64 = a2->f0x170_64;
        a1->f0x17c_32 = a2->f0x17c_32;
        a1->f0x184_32 = 0;
        v7 = a2->f0x184_32;
        if (v7 != 0) {
            v8 = (void *)a2->f0x188_64;
            sub_145caf5c0((void *)a1 + 384, v7);
            memcpy(a1->f0x188_64, v8, (uint64_t)v7 << 5);
            a1->f0x184_32 = v7;
        }
    }
    a1->f0x190_32 = a2->f0x190_32;
    sub_141016bf0((void *)a1 + 408, (void *)a2 + 408);
    v9 = a2->f0x2090_64;
    if (a1->f0x2090_64 != v9) {
        v10 = (struct s_142552a90_32 *)a2->f0x2098_64;
        v11 = (struct s_142552a90_32 *)a1->f0x2098_64;
        if (v11 != NULL) {
            v12 = v11->f0x8_32;
            v11->f0x8_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v11, 1)(v11);
                v13 = v11->f0xc_32;
                v11->f0xc_32 = v13 - 1;
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            }
        }
        a1->f0x2090_64 = v9;
        a1->f0x2098_64 = (uint64_t)v10;
        if (v10 != NULL) {
            v10->f0x8_32 = v10->f0x8_32 + 1;
        }
    }
    a1->f0x20a8_32 = a2->f0x20a8_32;
    a1->f0x20a0_64 = a2->f0x20a0_64;
    a1->f0x20ac_8 = a2->f0x20ac_8 & 1;
    a1->f0x20ad_8 = a2->f0x20ad_8 & 1;
    a1->f0x20ae_8 = a2->f0x20ae_8;
    return a1;
}
