#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d452c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140300240.h"
#include "unsorted/14038b000.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/140890730.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140989c90.h"
#include "unsorted/140ddc380.h"
#include "unsorted/140ef3bf0.h"
#include "unsorted/140f41fc0.h"
#include "unsorted/143d452a0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144ece550.h"

void sub_143d452c0(struct s_143d452c0_0 *a1, uint32_t a2)
{
    struct s_143d452c0_32 *v1;
    uint32_t v2, v6, v13, v14, v15;
    void *v3, *v4, *v9, *v10;
    uint64_t v5, v11, v12;
    struct s_143d452c0_33 *v7;
    int32_t v8;
    struct s_143d452c0_34 *v16;
    struct s_143d452c0_35 *v17;
    struct s_140f41fc0_0 *v18;

    if (a1->f0x2e0_32 == a2) {
        return;
    }
    v1 = *(ptr_u *)&g_14a922f20;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v3 + v5);
            v7 = v4 + v6;
            if (*(uint32_u *)((v6 != 0 ? (uint64_t)v7 : (uint64_t)v6) + 32) == a2) break;
            v5 = v5 + 4;
            if ((uint64_t)v2 << 2 == v5) {
                return;
            }
        }
    } else {
        v8 = v1->f0x14_32 - 1;
        if (v8 < 0) {
            return;
        }
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v8;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
            v7 = v10 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v7 : (uint64_t)v14) + 32);
            if (v15 == a2) break;
            if (v15 > a2) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return;
            }
        }
    }
    if (v7 != NULL && v7->f0x19_8 == 1) {
        a1->f0x2e0_32 = v7->f0x20_32;
        memcpy((void *)a1 + 976, (void *)v7 + 120, 132);
        v16 = (struct s_143d452c0_34 *)sub_140ddc560(v7->f0x10_64);
        sub_143d452a0(a1, v16->f0x4_32, v16->f0x8_64);
        v17 = (struct s_143d452c0_35 *)sub_144ece580(a1->f0x8_64);
        if (v17 != NULL) {
            sub_140890730(sub_144db6340(v17->f0x9c_32) + 1664, (void *)a1 + 744);
            v18 = (struct s_140f41fc0_0 *)sub_1408a1820(v17->f0x9c_32);
            if (v18 != NULL) {
                sub_140f41fc0(v18, 2, sub_140ef3fb0(v7->f0x10_64)); return;
            }
        }
    }
    return;
}
