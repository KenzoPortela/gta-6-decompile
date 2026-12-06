#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dfd570.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1406d6e40.h"
#include "unsorted/141d49650.h"
#include "unsorted/145a4df90.h"
#include "unsorted/145efa470.h"

void sub_141dfd570(void)
{
    struct s_141dfd570_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13;
    uint64_t v3, v7;
    struct s_141dfd570_33 *v5;
    void *v6;
    struct s_141dfd570_34 *v8;
    struct s_141dfd570_35 *v11, *v14;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145efa470();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000102;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 258) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_145a4df90(*(uint64_u *)&g_14abcd240, v5, *(uint64_u *)&g_14929b300);
    v8 = *(ptr_u *)&g_14abcd238;
    v9 = v8->f0x4_32;
    v10 = v5->f0x94_32 + 1;
    for (;;) {
        if (v10 < v9) goto continue_141dfd661;
    L_b11:
        v11 = (void *)v8 + 96;
        break;
    continue_141dfd661:
        v11 = (struct s_141dfd570_35 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
        if (v11->f0x90_32 == v5->f0x90_32) break;
        v10 = v10 + 1;
    }
    for (;;) {
        if (v11->f0x94_32 == -1) {
            return;
        }
        sub_141d49650(v11);
        v8 = *(ptr_u *)&g_14abcd238;
        v12 = v8->f0x4_32;
        v13 = v11->f0x94_32 + 1;
        do {
            if (v13 >= v12) goto L_b11;
            v14 = (struct s_141dfd570_35 *)(v8->f0x8_64 + (uint64_t)v13 * 192);
            v13 = v13 + 1;
        } while (v14->f0x90_32 != v11->f0x90_32);
        v11 = v14;
    }
}
