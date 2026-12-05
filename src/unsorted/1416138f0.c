#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416138f0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400580d0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400f84c0.h"
#include "unsorted/1403d5470.h"
#include "unsorted/1403d5620.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f56510.h"

uint64_t sub_1416138f0(struct s_1416138f0_0 *a1)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2;
    void *v3;
    struct s_1416138f0_32 *v5;
    struct s_1416138f0_33 *v7;
    uint8_t local_40[16];

    if ((a1->f0x1d_8 & 0x20) == 0) {
        v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
        return v1;
    }
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
        return v1;
    }
    v3 = (void *)a1->f0x48_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4);
        if ((uint8_t)VCALL(v5, 0)(v5, 0x460a1ade)   != 0) break;
        v4 = v4 + 8;
        if ((uint64_t)v2 << 3 == v4) {
            v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
            return v1;
        }
    }
    sub_1403d5470(local_40, v5);
    v6 = sub_1416139c0(*(uint32_u *)&local_40[4], *(uint64_u *)&local_40[8], *(uint32_u *)&g_14ab5cdd0);
    v7 = *(ptr_u *)&g_14ab83d78;
    v8 = sub_144f1ba10(v7->f0xc_32, v7->f0x9c_32, (uint16_t)v6, 1, 0);
    sub_1400f84c0(local_40);
    if ((uint8_t)v8 != 0) {
        return (uint32_t)v6;
    }
    v1 = sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1->f0x8_32, 1);
    return v1;
}

int32_t sub_1416139c0(int32_t a1, void *a2, uint32_t a3)
{
    struct s_1416139c0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;
    void *v6;
    uint16_t v7;

    if (a1 < 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (uint32_t)a1;
    v3 = v1->f0xc_32;
    v4 = v1->f0x9c_32;
    v5 = 0;
    do {
        v6 = a2 + v5;
        v7 = *(uint16_u *)(v6 + 2);
        if ((uint8_t)sub_144f1ba10(v3, v4, v7, 0, 0) == 0) goto continue_141613a13;
        if ((uint8_t)sub_144f56670(a3, *(uint8_t *)v6, *(uint8_t *)(v6 + 1)) != 0) {
            return (uint32_t)v7;
        }
    continue_141613a13:
        v5 = v5 + 12;
    } while ((v2 << 2) + (v2 << 3) != v5);
    return 0;
}
