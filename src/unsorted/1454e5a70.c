#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e5a70.h"
#include "unsorted/14003b530.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14019bad0.h"
#include "unsorted/140f68e60.h"
#include "unsorted/141010cd0.h"
#include "unsorted/142057750.h"
#include "unsorted/144e77710.h"

void sub_1454e5a70(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6;
    struct s_1454e5a70_32 *v7;
    uint8_t v8;
    struct s_1454e5a70_33 *v9;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = *(ptr_u *)(a2 + v6 + 8);
        if (sub_14019bad0(v7->f0x0_32) != 0) {
            if ((uint8_t)sub_144e7ac10((void *)v7 + 8) != 0) {
                v8 = v7->f0x14_8;
                if ((v8 & 1) == 0) {
                    v9 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v7->f0x4_32);
                    if (v9 != NULL) {
                        v7->f0x14_8 = v8 | 1;
                        v9->f0x6c_32 = v7->f0x10_32;
                        sub_141010cd0(*(uint64_u *)&g_149296e78, v9);
                    }
                }
            }
        }
        if (v2 == v1) {
            v10 = v1;
            goto continue_b16;
        }
        v10 = v2 + 1;
        for (;;) {
            if (v10 >= v1) {
                if (v10 == v1) {
                    v10 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b16:
        v6 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
        v2 = v10;
    } while (v6 != v4 + 16);
    return;
}
