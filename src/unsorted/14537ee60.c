#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537ee60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1406d7ad0.h"
#include "unsorted/140901c60.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

int8_t sub_14537ee60(struct s_14537ee60_0 *a1, struct s_14537ee60_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_14537ee60_34 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8, v9, v10, v14, v15, v17;
    struct s_14537ee60_35 *v5;
    void *v11, *v12;
    struct s_14537ee60_32 *v13;
    struct s_14537ee60_33 *v16;
    uint8_t local_40[16];

    if ((uint8_t)sub_1406d7e20(a1, a2) == 0) {
        return 0;
    }
    a2->f0x8_8 = 0;
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14537ee60_34 *)sub_144f02e30(v1, 0);
        if (v2 != NULL) {
            if ((v2->f0x12e9_8 & 8) == 0) {
                return 1;
            }
            v3 = 3840;
            do {
                v4 = *(uint32_u *)((void *)v2 + v3 - 128);
                if (v4 == 0x1ffff) goto continue_b21;
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0xfffe0000;
                v7 = v4 & 0x1ffff;
                v8 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
                v9 = ~v8 & v5->f0x30_32;
                v10 = v8 & 0x7fe0000;
                if ((v9 == 0 && v10 == v6) || ((v9 == 0) & (v10 == v6)) == 1) {
                    v11 = (void *)v5->f0x0_64;
                    if (v11 == NULL) goto continue_b21;
                    v12 = v11 + v7 * v5->f0x8_32;
                    if (v12 == a1) goto continue_b21;
                    if ((uint8_t)sub_144e59120(*(uint32_u *)(v12 + 156)) != 0) goto continue_b21;
                    if ((uint8_t)sub_1406d7e20(v12, a2) == 0) {
                        return 0;
                    }
                }
            continue_b21:
                v3 = v3 - 192;
            } while (v3 != 0);
        }
    }
    sub_144f92f10(local_40, a1);
    v13 = (struct s_14537ee60_32 *)sub_145042180(local_40);
    if (v13 == NULL) {
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_40,   &v2);
        return 1;
    }
    v14 = v13->f0xc_32;
    if (v14 == 0) {
        ((void (*)(FD_ANYARGS))sub_1450422a0)(local_40,   &v2);
        return 1;
    }
    v15 = 0;
    do {
        v16 = (struct s_14537ee60_33 *)sub_144f92f40(v13->f0xc_32, v13->f0x10_64, v15);
        if ((((void *)v16 == a1) | (v16 == NULL)) != 0) goto continue_b10;
        if ((uint8_t)sub_144e59120(v16->f0x9c_32) != 0) goto continue_b10;
        if ((uint8_t)sub_1406d7e20(v16, a2) == 0) {
            sub_1450422a0(local_40);
            return 0;
        }
    continue_b10:
        v17 = v15 + 1;
        v15 = v17;
    } while (v14 != v15);
    ((void (*)(FD_ANYARGS))sub_1450422a0)(local_40,   &v2);
    return 1;
}
