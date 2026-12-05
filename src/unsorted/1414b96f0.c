#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414b96f0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14019c160.h"
#include "unsorted/141168770.h"
#include "unsorted/142cb96f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454fd3b0.h"

void sub_1414b96f0(struct s_1414b96f0_0 *a1)
{
    int32_t v1, v7;
    uint64_t v2, v3;
    struct s_1414b96f0_32 *v4;
    struct s_1414b96f0_33 *v5, *v6;

    a1->f0x68_32 = (uint32_t)sub_1454fd3b0(*(uint64_u *)&g_149dc6240, a1->f0x8_32);
    a1->f0x79_8 = 0;
    v1 = a1->f0x60_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    do {
        v3 = (uint64_t)a1 + (v2 << 3) + 16;
        v4 = *(ptr_u *)v3;
        v5 = (struct s_1414b96f0_33 *)v4->f0x8_64;
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 1)(v5)   != 0) {
                if (a1->f0x79_8 == 0) {
                    if (v4->f0x10_f32 > 0.0f) {
                        a1->f0x79_8 = 1;
                    }
                }
                v6 = (struct s_1414b96f0_33 *)v4->f0x8_64;
                if (v6 == NULL) goto continue_b8;
                sub_14019c380(v6, a1);
                goto continue_b8;
            }
        }
        sub_142cb9910(v4);
        sub_144d9c130(v4);
        v7 = a1->f0x60_32;
        a1->f0x60_32 = v7 - 1;
        *(uint64_u *)v3 = *(uint64_u *)((void *)a1 + ((int64_t)v7 << 3) + 24);
    continue_b8:
        v2 = v2 - 1;
    } while (v2 > 1);
    return;
}
