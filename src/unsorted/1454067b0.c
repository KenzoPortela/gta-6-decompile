#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454067b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140465a70.h"
#include "unsorted/14089aed0.h"
#include "unsorted/144d9dab0.h"

void sub_1454067b0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8, v10, v12, v13, v15, v17;
    bool v2, v9, v18;
    uint64_t v5, v6, v14;
    void *v7, *v16;
    uint8_t v11;

    sub_140004b40(&g_147528c58);
    v1 = a2 & 0xfffffff;
    v2 = v1 != 0xfffffff;
    for (;;) {
        v3 = *(uint32_u *)&g_147528c48;
        if (v3 == 0) goto continue_b11;
        v4 = v3 - 1;
        v5 = *(uint64_u *)&g_147528c50;
        v6 = v4 & (v2 ? v1 : 0xffffffff);
        v7 = (void *)(v5 + v6 * 160);
        v8 = *(uint32_u *)v7 & 0xfffffff;
        v9 = v8 == 0xfffffff;
        v10 = v1 == 0xfffffff;
        if ((uint8_t)(v9 ? v10 : (uint32_t)((v1 == v8) & v2)) == 0) {
            v11 = v9;
            for (;;) {
                if ((v11 & 1) != 0) {
                    if (*(uint32_u *)&g_147528c4c == v3 * 75 / 100) goto continue_b11;
                    *(uint32_u *)v7 = a2;
                    *(uint32_u *)&g_147528c4c = *(uint32_u *)&g_147528c4c + 1;
                    v5 = *(uint64_u *)&g_147528c50;
                    v12 = (uint32_t)(((uint64_t)v7 - v5) >> 5) * 0xcccccccd;
                    v13 = *(uint32_u *)&g_147528c48;
                    if (v13 == v12) {
                        v14 = v12;
                    } else {
                        v14 = v12;
                        for (;;) {
                            if ((~*(uint32_u *)(v5 + (uint64_t)(uint32_t)v14 * 160) & 0xfffffff) != 0) break;
                            v15 = (uint32_t)v14 + 1;
                            if (v13 == v15) {
                                v14 = v13;
                                break;
                            }
                            v14 = v15;
                        }
                    }
                    v16 = (void *)(v5 + (uint64_t)(uint32_t)v14 * 160);
                    *(uint64_u *)(v16 + 152) = 0;
                    *(uint128_u *)(v16 + 16) = 0;
                    *(uint64_u *)(v16 + 32) = 0;
                    *(uint32_u *)(v16 + 144) = 0;
                    *(uint32_u *)(v16 + 147) = 0;
                    memcpy(a1, v5 + (uint64_t)(uint32_t)v14 * 160 + 8, 152);
                    sub_144d9dab0(&g_147528c58); return;
                }
                v6 = ((uint32_t)(((uint64_t)v7 - v5 + 160) >> 5) * 0xcccccccd) & v4;
                v7 = (void *)(v5 + v6 * 160);
                v17 = *(uint32_u *)v7 & 0xfffffff;
                v18 = v17 == 0xfffffff;
                if ((uint8_t)(v18 ? v10 : (uint32_t)((v1 == v17) & v2)) != 0) break;
                v11 = v18;
            }
        }
        for (;;) {
            if (v3 == (uint32_t)v6) {
                v14 = v3;
                memcpy(a1, v5 + (uint64_t)(uint32_t)v14 * 160 + 8, 152);
                sub_144d9dab0(&g_147528c58); return;
            }
            v14 = (uint32_t)v6;
            if ((~*(uint32_u *)(v5 + v14 * 160) & 0xfffffff) != 0) {
                memcpy(a1, v5 + (uint64_t)(uint32_t)v14 * 160 + 8, 152);
                sub_144d9dab0(&g_147528c58); return;
            }
            v6 = (uint32_t)v6 + 1;
        }
    continue_b11:
        sub_14089aed0(v3 << 1);
    }
}
