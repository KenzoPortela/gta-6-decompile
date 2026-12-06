#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142084190.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14033e5b0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/1407ba630.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450efd40.h"

int32_t sub_142084190(struct s_142084190_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v2, v11, v12;
    struct s_142084190_32 *v3;
    uint8_t v4;
    uint32_t v5, v9;
    struct s_142084190_33 *v6;
    struct s_142084190_34 *v7;
    bool v8;
    struct s_142084190_35 *v10;
    uint8_t local_548[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_548 = v1;
    *(uint64_u *)&local_548[8] = v2;
    if (v1 == 0) {
        rdi = 0;
        return rdi;
    }
    v3 = (struct s_142084190_32 *)sub_1407ba630(local_548);
    if (v3 == NULL) {
        rdi = 0;
        return rdi;
    }
    v4 = v3->f0x30_8;
    if (v4 != 3) {
        if (v4 == 2) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 144))(v3, 1)   == 0) {
                rdi = 0;
                return rdi;
            }
        }
    } else {
        v5 = v3->f0x9c_32;
        v6 = (struct s_142084190_33 *)sub_144db7b80(v5);
        v7 = (struct s_142084190_34 *)sub_144e63d10(v5);
        v8 = v7 == NULL;
        if (!v8) {
            v9 = v7->f0x234_32;
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if (((uint8_t)v9 & 0x10) != 0) {
                return rdi;
            }
            if (((v6 == NULL) | (uint8_t)((v9 & 0x20) >> 5)) == 0 && (v6->f0x16_8 & 1) != 0) {
                if (sub_1405c7460(*(uint64_u *)(sub_144da10f0(v5) + 1616)) != 0) {
                    if ((*(uint32_u *)(sub_1405c7460(*(uint64_u *)(sub_144da10f0(v5) + 1616)) + 208) & 0x7ff) == 36) {
                        return rdi;
                    }
                }
            }
        }
        v10 = (struct s_142084190_35 *)sub_1450f21c0(v5);
        if (v10 == NULL) {
            rdi = 0;
            return rdi;
        }
        if ((uint8_t)sub_144ead4e0(v10->f0x8_64, v10->f0x28_64) == 0) {
            rdi = 0;
            return rdi;
        }
        if (!v8) {
            if (sub_1450021b0(v7->f0x688_64) == 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
    }
    sub_144ee9d60(local_548, v3);
    v11 = *(uint64_u *)local_548;
    if (v11 == 0) {
        rdi = ((uint64_t)local_548 & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v12 = sub_14033e5b0(v11, 2);
    rdi = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    return rdi;
}
