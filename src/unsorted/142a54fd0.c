#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a54fd0.h"
#include "unsorted/140005030.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/142a4e410.h"
#include "unsorted/142a54a80.h"

void sub_142a54fd0(struct s_142a54ac0_0 *a1, struct s_142a54fd0_1 *a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_142a54ac0(a1, a2->f0x0_32);
    if (v1 == -1) {
        return;
    }
    sub_142a55010(*(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 40), a2->f0x4_32, a3); return;
}

void sub_142a55010(struct s_142a55010_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5;
    uint64_t v3, v8;
    uint8_t v6;

    v1 = (void *)a1->f0x20_64;
    v2 = (uint32_t)sub_142a4e510(a1->f0x1c_32, v1, a2);
    if (v2 == -1) {
        v3 = a2;
    } else {
        sub_142a550b0(v1 + ((uint64_t)v2 << 7), a3);
        v3 = __clobbered_r8;
    }
    v4 = (void *)a1->f0x158_64;
    if ((void *)v4 == &g_14678d1bb || (v4 != NULL && *(uint8_t *)v4 == 0)) {
        return;
    }
    v5 = a1->f0x1c_32;
    if (v5 == 0) {
        v6 = 1;
    } else {
        v7 = (void *)a1->f0x20_64;
        v8 = (v3 & 0xffffffffffffff00) | 1;
        v6 = 1;
        for (;;) {
            v6 = v6 & *(uint8_t *)(v7 + ((uint32_t)(uint8_t)(v8 - 1) << 7) + 92);
            if (v5 > (uint8_t)v8) {
                v8 = (uint64_t)(uint8_t)v8 + 1;
            } else {
                break;
            }
        }
    }
    a1->f0x17d_8 = v6;
    return;
}

void sub_142a550b0(struct s_142a550b0_0 *a1, uint8_t a2)
{
    sub_140b84c10((void *)a1 + 92, a2, 0);
    if (a2 != 0) {
        a1->f0x25_8 = 0;
    }
    return;
}
