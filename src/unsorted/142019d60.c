#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142019d60.h"
#include "unsorted/140001000.h"
#include "unsorted/140032130.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140321750.h"
#include "unsorted/1408cecd0.h"
#include "unsorted/1408fcdf0.h"
#include "unsorted/14159bd40.h"

void sub_142019d60(struct class_1463fc300 *a1, struct s_1408cecd0_1 *a2)
{
    struct s_142019d60_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v8;
    struct s_142019d60_33 *v5;
    uint32_t v6, v7;
    uint16_t local_1a;

    if (a1->f0x678_64 != 0) {
        sub_14159bd40(a1);
    }
    sub_1408cecd0((void *)a1 + 1648, a2);
    v1 = (struct s_142019d60_32 *)a1->f0x678_64;
    v2 = (a1->f0xb76_8 & 0xf7) | ((v1->f0x20_8 & 1) << 3);
    a1->f0xb76_8 = v2;
    a1->f0xb76_8 = (v2 & 0xef) | ((v1->f0x20_8 << 2) & 0x10);
    if (v1->f0x10_32 == 125) {
        v3 = (void *)v1->f0xa8_64;
        if (v3 != NULL) {
            local_1a = 0;
            v4 = VCALL(v3, 67)(v3, &local_1a);
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14ab7f648;
                v6 = (uint32_t)((v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            } else {
                v7 = 0x1ffff;
            }
            a1->f0x360_32 = v7;
            a1->f0x36c_16 = local_1a;
            v1 = (struct s_142019d60_32 *)a1->f0x678_64;
        }
    }
    if ((uint8_t)sub_1408fcff0(a1->f0x6a0_32) == 0) {
        v1->f0x1c_32 = (v1->f0x1c_32 & 0xffffffe0) | 7;
    } else {
        v1->f0x20_8 = v1->f0x20_8 | 1;
        v8 = a1->f0x678_64 + 32;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
    }
    return;
}
