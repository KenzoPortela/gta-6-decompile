#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccadf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140080df0.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141401460.h"
#include "unsorted/1426f2260.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144f98320.h"
#include "unsorted/14506d5a0.h"

void sub_143ccadf0(uint64_t a1, uint64_t a2)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143ccae40;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_143ccae40(struct s_143ccae40_0 *a1)
{
    struct s_143ccae40_32 *v1;

    sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 37, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    v1 = (struct s_143ccae40_32 *)a1->f0x8_64;
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_143ccae90(v1, a1->f0x0_64); return;
}

void sub_143ccae90(struct s_143ccae90_0 *a1, uint64_t a2)
{
    struct class_14621f120 *v1;
    uint64_t v2;
    struct s_143ccae90_32 *v3;
    uint32_t v4;

    v1 = (struct class_14621f120 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        ((struct class_14621f120 *)(v1))->ctor((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

int32_t sub_143ccaf00(struct s_143ccaf00_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v8;
    void *v4, *v5;
    struct s_143ccaf00_32 *v6;
    uint8_t v7;
    struct s_143ccaf00_33 *v9;

    v1 = a1->f0x2604_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((char *)(v4)) + 9744;
            if (*(uint8_t *)v5 != 1) goto continue_b11;
            v6 = ((struct s_14011c6a0_32 *)(*(ptr_u *)(((char *)(v4)) + 9736)));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = ((uint64_t)(sub_144f98d80(v6)));
                if (v8 == 0) {
                    v7 = 0;
                } else {
                    v9 = (struct s_143ccaf00_33 *)sub_144ed0b20(v6->f0xc_32);
                    if (v9 == NULL) {
                        v7 = v6->f0x18_8;
                    } else {
                        v7 = 1;
                        if ((v9->f0x215_8 & 2) != 0 && (int32_t)v9->f0x208_32 <= 1) {
                            sub_143ccadf0(a1->f0x8_64, v8);
                            v7 = 0;
                        }
                    }
                }
            }
            *(uint8_t *)v5 = v7 & 1;
            v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | v7) & 1);
        continue_b11:
            v3 = v3 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v3);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
