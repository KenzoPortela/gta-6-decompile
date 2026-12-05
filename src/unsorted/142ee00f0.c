#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee00f0.h"
#include "unsorted/14006be10.h"
#include "unsorted/14007a980.h"
#include "unsorted/140531240.h"
#include "unsorted/142363360.h"
#include "unsorted/142b98300.h"

void sub_142ee00f0(struct class_146395130 *a1, struct s_142ee00f0_1 *a2, struct s_142ee00f0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v11;
    void *v2, *v7, *v9;
    uint64_t v3, v4, v5, v6, v10, v12;
    uint8_t v8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    local_c4 = a4;
    sub_142ba2480(&local_b0, (void *)a1 + 0x7c58);
    v1 = a1->f0x7c4c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x7c50_64;
        v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
        local_c0 = (uint64_t)v2 + 39;
        local_b8 = (uint64_t)v2 + 24;
        v4 = 0;
        for (;;) {
            v5 = a3->f0x58_64;
            if (v5 != 0) {
                ((fn_t)v5)(v3, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_99[65] = a3->f0x50_64;
            *(uint64_u *)&local_99[73] = v5;
            v6 = a3->f0x60_64;
            *(uint64_u *)&local_99[81] = v6;
            v7 = v2 + v4;
            if (*(uint32_u *)v7 != a2->f0x0_32 || *(uint32_u *)(v7 + 4) != a2->f0x4_32 || *(uint32_u *)(v7 + 8) != a2->f0x8_32 || *(uint32_u *)(v7 + 12) != a2->f0xc_32) {
                v8 = 0;
            } else {
                if (local_b8 + v4 != (uint64_t)local_a8) {
                    v9 = v7 + 120;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        ((fn_t)v10)((local_c0 + v4) & 0xfffffffffffffff0, local_a8);
                        v5 = *(uint64_u *)&local_99[73];
                    }
                    if (v5 != 0) {
                        ((fn_t)v5)((local_c0 + v4) & 0xfffffffffffffff0, v3);
                    }
                    *(uint64_u *)(v7 + 104) = *(uint64_u *)&local_99[65];
                    *(uint64_u *)(v7 + 112) = v5;
                    v6 = *(uint64_u *)&local_99[81];
                    *(uint64_u *)v9 = v6;
                }
                v11 = local_c4;
                *(uint32_u *)(v7 + 128) = a5;
                *(uint32_u *)(v7 + 132) = v11;
                v8 = 1;
            }
            if (v6 != 0) {
                ((fn_t)v6)(v3);
            }
            if ((v8 | (((uint64_t)v1 << 7) + ((uint64_t)v1 << 3) - 136 == v4)) != 1) {
                v4 = v4 + 136;
            } else {
                break;
            }
        }
    }
    sub_142363360(local_b0);
    v12 = a3->f0x60_64;
    if (v12 != 0) {
        ((fn_t)v12)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
