#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450df9f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140229980.h"
#include "unsorted/140440e30.h"
#include "unsorted/144d9ecc0.h"
#include "unsorted/144d9ed40.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eaa5c0.h"

uint64_t class_14646f810__vf4(uint64_t a1, struct s_1450df9f0_1 *a2)
{
    struct s_1450df9f0_32 *v1;
    uint8_t v2;
    struct s_1450df9f0_33 *v3;

    v1 = (struct s_1450df9f0_32 *)a2->f0x20_64;
    v2 = v1->f0x99_8 & 7;
    if (v2 != 4) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_1450df9f0_33 *)sub_1450dfa40(a2->f0x9c_32);
    if (v3 != NULL) {
        sub_1450dfa60(v3->f0x14_32, v3->f0x18_64);
    }
    return class_146208480__vf4((struct class_146208480 *)__noarg, a2);
}

void *sub_1450dfa40(uint32_t a1)
{
    struct s_1450dfa40_32 *v1;
    void *v2;

    v1 = (struct s_1450dfa40_32 *)sub_144eaa5c0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1fe8_64;
    }
    return v2;
}

void sub_1450dfa60(uint32_t a1, void *a2)
{
    uint64_t v1, v7;
    void *v2, *v8;
    uint32_t v3, v4, v5, v6;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2 + v1;
        v3 = *(uint32_u *)(v2 + 104);
        if ((~v3 & 0x3fffff) != 0) {
            v4 = *(uint32_u *)(sub_144e929d0(v3) + 92);
            sub_144d9ed40(v4);
        }
        v5 = *(uint32_u *)v2;
        v6 = v5 & 0x3fffff;
        if (*(uint8_t *)(v2 + 23) != 1) {
            if (v6 != 0x3fffff) {
                sub_144d9ed60(*(uint32_u *)&g_14a92e7d8, v5);
            }
            v7 = *(uint32_u *)(v2 + 4);
            v8 = (void *)&g_14a92e7d8;
        } else {
            if (v6 != 0x3fffff) {
                sub_144d9ed60(*(uint32_u *)&g_14a92e8a8, v5);
            }
            v7 = *(uint32_u *)(v2 + 4);
            v8 = (void *)&g_14a92e8a8;
        }
        if ((~(uint32_t)v7 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)v8, v7);
        }
        v1 = v1 + 112;
    } while ((uint64_t)a1 * 112 != v1);
    return;
}
