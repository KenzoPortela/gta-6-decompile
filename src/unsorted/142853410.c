#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142853410.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140c18350.h"
#include "unsorted/142847b20.h"
#include "unsorted/142847be0.h"
#include "unsorted/142847c10.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/1458cff20.h"

void sub_142853410(void)
{
    struct s_142853410_32 *v1;
    uint32_t v2, v4, v5, v6, v14;
    void *v3, *v11, *v12;
    struct s_142853410_33 *v7;
    uint64_t v8, v9, v10, v13, v16;
    struct s_142853410_34 *v15;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x148_32;
    v3 = (void *)v1->f0x150_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    v8 = (uint64_t)(v2 & 0xfffffff) * 5904;
    v9 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
    if (v9 != v8) {
        v10 = v9 + 16;
        do {
            v11 = v3 + v10;
            if (*(uint32_u *)(v11 + 16) == 1) {
                v12 = v11 + 8;
                v13 = sub_142847be0(v7->f0x9c_32);
                sub_142847b20(v11 + 176, (uint32_t)v13);
                sub_142847c10(v12, v7);
            }
            if (v5 == v4) {
                v14 = v4;
                goto continue_b19;
            }
            v14 = v5 + 1;
            for (;;) {
                if (v14 >= v4) {
                    if (v14 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 5904 + (v14 & 0xf)))) goto continue_b19;
                v14 = v14 + 1;
            }
            v14 = v4;
        continue_b19:
            v10 = (uint64_t)(v14 >> 4) * 5904 + (v14 & 0xf) * 368 + 16;
            v5 = v14;
        } while (v10 != v8 + 16);
    }
    v15 = (struct s_142853410_34 *)sub_144e59150(v7->f0x9c_32);
    if (v15 != NULL) {
        v16 = (uint8_t)(((v15->f0x2b_8 & 8) == 0) + 1);
    } else {
        v16 = 0;
    }
    sub_1458cff20(v16); return;
}
