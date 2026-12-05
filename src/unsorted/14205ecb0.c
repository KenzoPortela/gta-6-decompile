#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205ecb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140080df0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1458c5350.h"

uint64_t sub_14205ecb0(struct s_14205ecb0_0 *a1, struct s_14205ecb0_1 *a2)
{
    struct s_14205ecb0_32 *v1;
    uint8_t v2, v3;
    struct s_14205ecb0_33 *v4;
    uint32_t v5;
    uint64_t v6, v8, v10;
    struct s_14205ecb0_34 *v7;
    struct s_14205ecb0_35 *v9;

    v1 = (struct s_14205ecb0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x30_8;
    if (v2 != 2) {
        return (uint64_t)v1;
    }
    v3 = a2->f0xfa_8 - 9;
    if (v3 >= 3) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v1 = (struct s_14205ecb0_32 *)sub_144ec2d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (struct s_14205ecb0_33 *)v1->f0xe0_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)((void *)v4 + v6 + 16);
                if (v7 == NULL) goto continue_b10;
                if ((uint8_t)VCALL(v7, 0)(v7, 0xad173297)   == 0) goto continue_b10;
                v8 = VCALL(v7, 0)(v7, 0xad173297);
                if ((uint8_t)v8 == 0) break;
                if (v7->f0xf3_8 != 0) {
                    return v8;
                }
                break;
            continue_b10:
                v6 = v6 + 8;
            } while ((uint64_t)v5 << 3 != v6);
        }
    }
    v9 = (struct s_14205ecb0_35 *)sub_144eb3780(*(uint32_u *)((v2 == 2 ? (uint64_t)a2 : 0) + 156));
    if (v9 == NULL) {
        v1 = (struct s_14205ecb0_32 *)v9;
    } else {
        v10 = sub_1450e1d80((void *)v9 + 64, a1);
        if ((uint32_t)v10 != -1 && (uint32_t)v10 == (uint32_t)(int8_t)v9->f0x40_8) {
            return sub_1458c53e0(v1);
        }
        v1 = (struct s_14205ecb0_32 *)v10;
    }
    return (uint64_t)v1;
}
