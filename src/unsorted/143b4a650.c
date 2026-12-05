#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b4a650.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14068db00.h"
#include "unsorted/140ac0590.h"
#include "unsorted/140c3c430.h"
#include "unsorted/1413a71a0.h"

void sub_143b4a650(struct s_143b4a650_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1;
    struct s_143b4a650_32 *v2;
    struct s_140c3c8c0_2 *v3;
    int32_t v4;
    uint8_t v5;

    if (a3 >= 1) {
        v1 = a2;
        do {
            v2 = *(ptr_u *)(a1->f0x48_64 + ((uint64_t)v1 << 3));
            v3 = (struct s_140c3c8c0_2 *)sub_1404e2c40(v2->f0x4f4_32);
            if (v3 != NULL) {
                sub_140ac0650(a1, v2, v3);
            }
            v4 = v1 + 1;
            v1 = v4;
        } while ((int32_t)v1 < (int32_t)(a3 + a2));
    }
    v5 = a1->f0xa8_8;
    a1->f0xa8_8 = v5 - 1;
    if (v5 == 1) {
        a1->f0x44_32 = 0;
    }
    return;
}

void sub_143b4a6c0(struct s_143b4a6c0_0 *a1)
{
    sub_143b4a650(a1->f0x0_64, a1->f0x8_32, a1->f0xc_32); return;
}
