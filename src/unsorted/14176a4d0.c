#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14176a4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140065eb0.h"
#include "unsorted/140074070.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140531240.h"
#include "unsorted/14166ac50.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"

void sub_14176a4d0(struct s_14176a4d0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    void *v5;
    struct s_14176a4d0_32 *v6;
    struct s_14176a4d0_33 *v7, *v8;
    struct s_14176a4d0_35 *v9;
    uint64_t local_90;
    uint8_t local_88[48];

    v1 = a1->f0x9c_32;
    v2 = sub_1450e1520(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        local_90 = (uint64_t)a1;
        v4 = 0;
        v5 = (void *)&g_14670ec90;
        do {
            if (((uint64_t)1551 >> (v4 & 0x3f)) & 1) {
                v6 = (struct s_14176a4d0_32 *)(v2 + 136 + (int64_t)*(int32_u *)v5 * 40);
            } else {
                v6 = (struct s_14176a4d0_32 *)&g_14ab6c948;
            }
            v7 = (struct s_14176a4d0_33 *)v6->f0x0_64;
            v8 = v7 == NULL ? (struct s_14176a4d0_33 *)&g_14abb6900 : v7;
            if (v8->f0x0_64 == 0) goto continue_b8;
            if (v8->f0x8_64 != 0 && (uint64_t)v7 != v6->f0x8_64) {
                *(uint64_u *)local_88 = 0x300000002;
                *(uint8_t *)&local_88[12] = 0;
                *(uint32_u *)&local_88[8] = 0;
                *(uint16_u *)&local_88[13] = 257;
                *(uint32_u *)&local_88[15] = 0;
                *(uint16_u *)&local_88[19] = 0;
                *(uint128_u *)&local_88[24] = 0;
                *(uint64_u *)&local_88[40] = 0;
                sub_140532b80(v2 + 16, v8, (uint32_t)v4, local_88);
            }
        continue_b8:
            v4 = v4 + 1;
            v5 = v5 + 4;
        } while (v4 != 18);
        v3 = *(uint32_u *)(local_90 + 156);
    }
    v9 = (struct s_14176a4d0_35 *)sub_1451cada0(v3);
    if (v9 != NULL) {
        if ((uint8_t)sub_140065eb0(v9->f0x898_32) != 0) {
            sub_14166ac50((void *)v9 + 1928);
        }
        v9->f0x77d_8 = 1;
    }
    return;
}
