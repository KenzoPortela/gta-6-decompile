#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bac370.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140643e70.h"
#include "unsorted/142994c70.h"

void sub_141bac370(uint64_t a1)
{
    struct s_141bac370_32 *v1;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[32];

    sub_140644b10(local_38, 2);
    v1 = *(ptr_u *)&g_1492e0450;
    *(ptr_u *)local_30 = &local_40;
    local_40 = a1;
    *(ptr_u *)&local_30[8] = (void *)sub_142994c70;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141bac3e0(v1->f0x0_32, v1->f0x8_64, local_30);
    sub_140644920(local_38);
    return;
}

void sub_141bac3e0(uint32_t a1, void *a2, struct s_141bac3e0_2 *a3)
{
    uint32_t v1, v2, v3, v8, v15;
    uint64_t v4, v5, v6, v10, v11, v12, v13, v14;
    void *v7, *v9;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 528 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 528;
    v5 = (uint64_t)(v2 >> 4) * 528 + ((v2 & 0xf) << 5);
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    for (;;) {
        v7 = a2 + v6;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 != 0) {
            v9 = *(ptr_u *)(v7 + 16);
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v9 + v10);
                v12 = *(uint32_u *)v7;
                v13 = a3->f0x0_64;
                v14 = a3->f0x8_64;
                if (v13 == 0) {
                    ((fn_t)v14)(v12, v11);
                } else {
                    ((fn_t)v14)(v13, v12, v11);
                }
                v10 = v10 + 4;
            } while ((uint64_t)v8 << 2 != v10);
        }
        if (v2 != v1) {
            v15 = v2 + 1;
            for (;;) {
                if (v15 >= v1) {
                    if (v15 == v1) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) goto L_b16;
                v15 = v15 + 1;
            }
            v15 = v1;
        } else {
            v15 = v1;
        }
    L_b16:
        v6 = (uint64_t)(v15 >> 4) * 528 + ((v15 & 0xf) << 5) + 16;
        if (v6 == v4 + 16) break;
        v2 = v15;
    }
    return;
}
