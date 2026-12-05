#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553efd0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14006fc20.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1412fe910.h"
#include "unsorted/141a4ac60.h"
#include "unsorted/141a4b010.h"
#include "unsorted/141a4b0a0.h"
#include "unsorted/144d9dab0.h"

void sub_14553efd0(void)
{
    uint32_t v1, v3, v4, v5, v13, v15;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v14;
    struct s_14553efd0_32 *v10;
    uint8_t v12;
    uint8_t local_45;
    uint32_t local_44;

    sub_140004b40(&g_147895a78);
    v1 = *(uint32_u *)&g_147895a10;
    v2 = *(ptr_u *)&g_147895a18;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        sub_144d9dab0(&g_147895a78); return;
    }
    v8 = v7 + 16;
    for (;;) {
        v9 = v2 + v8;
        v10 = *(ptr_u *)(v9 + 8);
        v11 = (void *)v10 + 80;
        sub_1400fd6e0(v11);
        if ((~v10->f0x39_8 & v10->f0x38_8 & 2) != 0) {
            if ((uint8_t)sub_141a4ac60(v10) != 0) {
                v10->f0x10_32 = *(uint32_u *)&g_14abbef44;
                v10->f0x39_8 = v10->f0x39_8 | 2;
                if ((uint8_t)sub_14006fc20(v10, 1, 0) != 0) {
                    sub_140522430(v11);
                    goto L_b11;
                }
            }
        }
        if (v10->f0x1c_32 == 0) {
            v12 = v10->f0x39_8;
            v13 = v10->f0x2c_32;
            local_45 = v12;
            local_44 = v13;
            sub_140522430(v11);
            if ((v12 & 2) != 0 && v13 == 0) {
                VCALL(v10, 0)(v10, 1);
                v14 = sub_141a4b010(*(uint32_u *)v9);
                if ((uint32_t)v14 == -1) break;
                sub_141a4b0a0((uint32_t)v14);
                break;
            }
        } else {
            sub_140522430(v11);
        }
    L_b11:
        if (v4 == v3) {
            v15 = v3;
        } else {
            v15 = v4 + 1;
            for (;;) {
                if (v15 >= v3) {
                    if (v15 == v3) {
                        v15 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
                v15 = v15 + 1;
            }
        }
        v8 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
        if (v8 == v6 + 16) break;
        v4 = v15;
    }
    sub_144d9dab0(&g_147895a78); return;
}
