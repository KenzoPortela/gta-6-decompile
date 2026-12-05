#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141509b80.h"
#include "unsorted/140008e10.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/141406240.h"
#include "unsorted/144db8710.h"

void sub_141509b80(struct s_141509b80_0 *a1)
{
    uint32_t v1;
    struct s_141509bf0_0 *v2;
    uint64_t v3;

    sub_141509c10(a1->f0x44_32, a1->f0x48_64);
    sub_144db8710(a1);
    sub_141509c90(a1->f0x2f0_32, a1->f0x2f8_64);
    v1 = a1->f0xc84_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 3208;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            sub_141509bf0(v2);
            v2 = (void *)v2 + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    a1->f0x2787_8 = 0;
    return;
}

int8_t sub_141509bf0(struct s_141509bf0_0 *a1)
{
    bool v1;

    v1 = a1->f0x0_16 != 0xffff;
    a1->f0x58_8 = a1->f0x58_8 | v1;
    a1->f0x0_16 = 0xffff;
    a1->f0x2_32 = 0;
    a1->f0x8_64 = 0;
    return v1;
}

void sub_141509c10(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = a2 + v1;
            sub_141509c50(*(uint32_u *)(v2 + 4), *(uint64_u *)(v2 + 8));
            v1 = v1 + 352;
        } while ((uint64_t)a1 * 352 != v1);
    }
    return;
}

void sub_141509c50(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        do {
            sub_1401d6990(*(uint64_u *)(a2 + v1), 0);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}

void sub_141509c90(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v7;
    uint64_t v4, v5, v6;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1936;
    v5 = (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf) * 120;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        sub_141509d90(a2 + 8 + v6);
        if (v2 == v1) {
            v7 = v1;
            goto continue_b10;
        }
        v7 = v2 + 1;
        for (;;) {
            if (v7 >= v1) {
                if (v7 == v1) {
                    v7 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf)))) break;
            v7 = v7 + 1;
        }
    continue_b10:
        v6 = (uint64_t)(v7 >> 4) * 1936 + (v7 & 0xf) * 120 + 16;
        v2 = v7;
    } while (v6 != v4 + 16);
    return;
}

void sub_141509d90(struct s_141509d90_0 *a1)
{
    sub_141406340(a1);
    a1->f0x64_64 = 0;
    return;
}
