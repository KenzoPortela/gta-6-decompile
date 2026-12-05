#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d52000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14149a140.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e98af0.h"
#include "unsorted/145a3ebb0.h"

int32_t sub_143d52000(struct s_143d52000_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3;
    struct s_143d520b0_1 *v6;

    sub_143d520b0(a1, sub_144e98af0(a1->f0x8_64), 0);
    v1 = a1->f0x25c_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if ((uint8_t)VCALL(v3, 22)(v3, v1 >> 16)   != 0) {
                v4 = a1->f0x25c_32;
                v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
                if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
                    v6 = NULL;
                } else {
                    v6 = *(ptr_u *)v5;
                }
                sub_143d520b0(a1, v6, 1);
            }
        }
    }
    a1->f0x240_8 = 0;
    a1->f0x260_8 = 0;
    return 0;
}

void sub_143d520b0(struct s_143d520b0_0 *a1, struct s_143d520b0_1 *a2, uint64_t a3)
{
    struct s_143d520b0_32 *v1;
    int16_t v2;
    uint64_t v3, v4, v5;
    int32_t v6;
    uint32_t v7;
    struct s_144e3f970_0 *v8;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143d520b0_32 *)a2->f0x1a8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_16 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = (uint8_t)a3 == 0 ? (uint32_t)0 : 169;
    v5 = (uint16_t)v2;
    v6 = (uint32_t)(v4 + (uint16_t)v2) << 16;
    for (;;) {
        v7 = v4 + v5;
        if ((int16_t)v7 > 184) {
            return;
        }
        if (!((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(v6 >> 16) >> 5) << 2) + 580) >> (v7 & 0x1f)) & 1)) goto continue_b8;
        v8 = (struct s_144e3f970_0 *)a2->f0x170_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_144e3f970(v8, (uint16_t)v5) != 0) goto continue_b8;
        }
        if ((uint8_t)sub_145a3ef00(*(uint32_u *)(v3 + 156), __noarg, a3)   != 0) {
            a3 = __clobbered_r8;
        } else {
            sub_14149a140(a2, (uint32_t)v5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            a3 = __clobbered_r8;
        }
    continue_b8:
        if ((int32_t)v5 > 0) {
            v5 = (uint32_t)(v5 - 1);
            v6 = v6 - 0x10000;
        } else {
            break;
        }
    }
    return;
}
