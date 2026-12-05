#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb6480.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140531240.h"
#include "unsorted/1406b03a0.h"
#include "unsorted/14078bc30.h"
#include "unsorted/142ebae30.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9dab0.h"

void class_146395130::vf2(struct s_140014c20_0 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v12;
    uint64_t v7, v8, v9, v10;
    struct s_141bb6480_33 *v11;

    if ((a2->f0x8_32 & 0xfffffffd) != 332) {
        return;
    }
    v1 = ((char *)((void *)this)) + 0x7800;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x77c8_32;
    v3 = (void *)this->f0x77d0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v9 = v8 + 16;
    do {
        v10 = (uint64_t)v3 + v9 + 8;
        v11 = ((struct s_1400b1780_35 *)(*(ptr_u *)(*(uint64_u *)v10 + 16)));
        sub_141bb6630(v11->f0x60_32, ((void *)(v11->f0x68_64)));
        sub_141bb65e0(((struct s_1406b03a0_2 *)(*(uint64_u *)(*(uint64_u *)v10 + 16))));
        if (v5 == v4) {
            v12 = v4;
            goto continue_b12;
        }
        v12 = v5 + 1;
        for (;;) {
            if (v12 >= v4) {
                if (v12 == v4) {
                    v12 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b12:
        v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        v5 = v12;
    } while (v9 != v7 + 16);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_141bb65e0(struct s_141bb65e0_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    void *v3;
    struct s_141bb65e0_32 *v6;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0x8_32;
    v5 = v1;
    while (v5 != 0) {
        v6 = ((struct s_141bb65e0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(v4 - (v4 < v2 ? 0 : v2)) << 3))));
        sub_142ed77d0(v6->f0x14_32, ((struct s_140060340_1 *)(v6->f0x18_64)));
        v4 = v4 + 1;
        v5 = v5 - 1;
    }
    return;
}

void sub_141bb6630(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6;
    struct s_141bb6630_32 *v7;
    void *v8;

    v1 = a1 << 4;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    for (;;) {
        v7 = ((struct class_1463968e0 *)(*(ptr_u *)(((char *)(a2)) + v6 + 16)));
        if (v7 != NULL) {
            v8 = (void *)v7->f0x38_64;
            sub_142ebb500(v7, *(uint32_u *)(v8 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v8 + 8), 0);
        }
        if (v2 != v1) {
            v9 = v2 + 1;
            for (;;) {
                if (v9 >= v1) {
                    if (v9 == v1) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto L_b11;
                v9 = v9 + 1;
            }
            v9 = v1;
        } else {
            v9 = v1;
        }
    L_b11:
        v6 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
        if (v6 == v4 + 16) break;
        v2 = v9;
    }
    return;
}
