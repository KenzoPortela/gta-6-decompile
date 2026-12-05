#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453558e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140040120.h"
#include "unsorted/140654c80.h"
#include "unsorted/1409633b0.h"
#include "unsorted/1419928f0.h"
#include "unsorted/143a8cdc0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e77710.h"

void sub_1453558e0(struct s_1453558e0_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v3, *v6;
    struct s_1453558e0_32 *v4;
    uint64_t v7;
    struct s_1453558e0_33 *v8;

    sub_140004b40(&g_1499aa808);
    v1 = a1->f0x1b0_16;
    if (v1 == 0) {
        sub_144d9dab0(&g_1499aa808); return;
    }
    v2 = (void *)a1->f0x1a8_64;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        if ((uint8_t)sub_1453559a0(v4) == 0) goto continue_b7;
        v5 = v4->f0x8_16;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x0_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if ((uint8_t)((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v8->f0x38_32)   == 0) {
                v8->f0x3c_8 = 1;
                sub_140654d20(v4);
            }
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    continue_b7:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    sub_144d9dab0(&g_1499aa808); return;
}

int8_t sub_1453559a0(void *a1)
{
    return sub_144e7ac10(a1 + 48);
}
