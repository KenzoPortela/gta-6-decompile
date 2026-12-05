#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0da70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140733450.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/142dca1f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145478af0.h"

void sub_141d0da70(uint64_t a1, struct s_141d0da70_1 *a2)
{
    uint64_t v1, v3, v9, v10, v11;
    void *v2, *v5, *v16;
    uint32_t v4, v6, v7, v8, v12, v14, v15, v17, v18, v20;
    struct s_141d0da70_32 *v13;
    struct s_141d0da70_33 *v19;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = sub_144f3aef0(*(uint32_u *)v2);
    if (v3 == 0) {
        return;
    }
    if (a2 != NULL) {
        v4 = a2->f0x7d0_32;
        v5 = (void *)a2->f0x7d8_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 7184 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v4 & 0xfffffff) * 7184;
        v10 = (uint64_t)(v7 >> 4) * 7184 + (v7 & 0xf) * 448;
        if (v10 != v9) {
            v11 = v10 + 16;
            do {
                v12 = *(uint32_u *)(v5 + v11 + 16);
                if (v12 != 0x1ffff) {
                    v13 = *(ptr_u *)&g_14abb6918;
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                    if ((~v15 & v13->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v17 = *(uint32_u *)(v16 + v14 * v13->f0x8_32 + 156);
                            if ((uint8_t)sub_144e238f0(v17) != 0) {
                                sub_140733da0(*(uint32_u *)v2, 16, v17, 0);
                            }
                        }
                    }
                }
                if (v7 == v6) {
                    v18 = v6;
                    goto continue_b24;
                }
                v18 = v7 + 1;
                for (;;) {
                    if (v18 >= v6) {
                        if (v18 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 7184 + (v18 & 0xf)))) goto continue_b24;
                    v18 = v18 + 1;
                }
                v18 = v6;
            continue_b24:
                v11 = (uint64_t)(v18 >> 4) * 7184 + (v18 & 0xf) * 448 + 16;
                v7 = v18;
            } while (v11 != v9 + 16);
        }
    }
    sub_145478af0(v3 + 16, 47, 0);
    v19 = *(ptr_u *)&g_14abb6918;
    v20 = (uint32_t)((v1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    local_64 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    *(ptr_u *)local_60 = &local_64;
    *(ptr_u *)&local_60[8] = (void *)sub_142dca1f0;
    *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_60);
    return;
}
