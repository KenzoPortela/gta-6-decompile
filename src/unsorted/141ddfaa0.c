#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddfaa0.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140068c00.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140b7c840.h"
#include "unsorted/1418d6930.h"
#include "unsorted/141ddfbf0.h"
#include "unsorted/144d9a260.h"

void sub_141ddfaa0(struct s_141ddfaa0_0 *a1, struct s_1418d6930_2 *a2)
{
    uint64_t v1, v5, v9, v12, v14;
    uint32_t v2, v7, v10, v13;
    struct s_141ddfaa0_32 *v3, *v4;
    struct s_141ddfaa0_33 *v6;
    void *v8;
    struct s_141ddfaa0_34 *v11;
    uint8_t local_e0[64];
    uint8_t local_a0[15];
    uint8_t local_91[89];

    *(ptr_u *)&local_91[65] = (void *)sub_140004380;
    *(ptr_u *)&local_91[73] = (void *)sub_140004380;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    sub_1418d6930(local_e0, a1, a2, local_a0);
    v1 = *(uint64_u *)&local_91[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    v2 = a1->f0x33c_32;
    if (v2 != 0) {
        v3 = (struct s_141ddfaa0_32 *)a1->f0x340_64;
        v4 = v3;
        do {
            v5 = VCALL(v4, 2)(v4);
            v6 = (struct s_141ddfaa0_33 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, (uint32_t)v5);
            if (v6 == NULL || v6->f0x10_32 != 0xe68a4a98) goto continue_b6;
            v7 = v4->f0x4c_32;
            if (v7 == 0) goto continue_b6;
            v8 = (void *)v4->f0x50_64;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(v8 + v9);
                v11 = (struct s_141ddfaa0_34 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v10);
                if (v11 == NULL) {
                    v12 = v10;
                } else {
                    v13 = v11->f0x2c_32;
                    if (v13 != 0) {
                        v12 = v13;
                    } else {
                        v12 = v10;
                    }
                }
                sub_141ddfbf0(*(uint64_u *)&local_e0[40], v12, a2);
                v9 = v9 + 88;
                if ((uint64_t)v7 * 88 == v9) break;
            }
        continue_b6:
            v4 = (void *)v4 + 488;
        } while ((uint64_t)v4 != (uint64_t)v2 * 488 + (uint64_t)v3);
    }
    if (*(uint8_t *)&local_e0[32] != 0) {
        sub_140b7c840(local_e0);
    }
    *(uint32_u *)&local_e0[52] = 0;
    v14 = *(uint64_u *)&local_e0[56];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return;
}
