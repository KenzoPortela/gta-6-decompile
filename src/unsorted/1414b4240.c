#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b4240.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140300830.h"
#include "unsorted/140577b10.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140d8f5d0.h"
#include "unsorted/142d09b70.h"

void sub_1414b4240(struct s_1414b4240_0 *a1, struct s_1414b4240_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11, v15, v17, v18;
    struct s_1414b4240_32 *v2;
    uint64_t v5, v6, v12, v13, v19, v20;
    struct s_1414b43f0_1 *v7;
    struct s_1414b4240_33 *v9;
    struct s_1414b43f0_1 *v14;
    struct s_1414b4240_34 *v16;
    struct s_1414b43f0_1 *v21;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                v7 = (struct s_1414b43f0_1 *)sub_1403010a0(a1->f0x20_64, a1->f0x28_16, a2->f0x4_32);
                if (v7 != NULL) {
                    a2->f0x8_32 = *(uint32_u *)sub_1400230a0(v7);
                    sub_1414b43f0(v5 + v6, v7);
                }
            }
        }
    }
    v8 = a2->f0xc_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = v9->f0x0_64;
            if (v12 != 0) {
                v13 = v10 * v9->f0x8_32;
                v14 = (struct s_1414b43f0_1 *)sub_1403010a0(a1->f0x20_64, a1->f0x28_16, a2->f0x10_32);
                if (v14 != NULL) {
                    a2->f0x14_32 = *(uint32_u *)sub_1400230a0(v14);
                    sub_1414b43f0(v12 + v13, v14);
                }
            }
        }
    }
    v15 = a2->f0x18_32;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = *(ptr_u *)&g_14abb6918;
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    if ((~v18 & v16->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
        v19 = v16->f0x0_64;
        if (v19 != 0) {
            v20 = v17 * v16->f0x8_32;
            v21 = (struct s_1414b43f0_1 *)sub_1403010a0(a1->f0x20_64, a1->f0x28_16, a2->f0x1c_32);
            if (v21 != NULL) {
                a2->f0x20_32 = *(uint32_u *)sub_1400230a0(v21);
                sub_1414b43f0(v19 + v20, v21); return;
            }
        }
    }
    return;
}

void sub_1414b43f0(uint64_t a1, struct s_1414b43f0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414b4400(a1, a2->f0x4_32); return;
}

void sub_1414b4400(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142d09fe0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_20);
    return;
}
