#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ad480.h"
#include "unsorted/1401d6340.h"
#include "unsorted/142a72aa0.h"
#include "unsorted/1456f3170.h"

uint64_t sub_1422ad480(struct s_1422ad480_0 *a1, struct s_1422ad500_1 *a2)
{
    uint64_t rax;
    struct s_1422ad500_2 *v1;

    v1 = (struct s_1422ad500_2 *)a1->f0x4a8_64;
    if (v1 != NULL) {
        return sub_1422ad500(a1, a2, v1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t sub_1422ad4a0(struct s_1422ad4a0_0 *a1, struct s_1422ad500_1 *a2)
{
    struct s_1422ad500_2 *v1;

    v1 = (struct s_1422ad500_2 *)a1->f0x4b0_64;
    if (v1 != NULL) {
        return sub_1422ad500(a1, a2, v1);
    }
    return 0;
}

void sub_1422ad4c0(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2) + 592;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)((uint32_t)a2 >> 8) & 0x1f));
    return;
}

void *sub_1422ad4e0(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2) + 592;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)((uint32_t)a2 >> 8) & 0x1f);
    return a1;
}

uint64_t sub_1422ad500(struct s_1422ad500_0 *a1, struct s_1422ad500_1 *a2, struct s_1422ad500_2 *a3)
{
    uint32_t v1, v5;
    struct s_1401d6340_0 *v2;
    uint16_t v3, v9;
    void *v4, *v7;
    uint64_t v6, v8, v10, v11, v12;

    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1401d6340_0 *)sub_1456f3710(a1->f0x180_64, a1->f0x188_16, v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_142a72c70(a2->f0x44_32, a2->f0x48_64, v2) == 0) {
                return 0;
            }
        }
    }
    v3 = a3->f0x10_16;
    if (v3 != 0) {
        v4 = (void *)a3->f0x8_64;
        v5 = a2->f0x100_32;
        v6 = (uint32_t)v3 << 2;
        v7 = v4;
        v8 = v6;
        while (*(uint32_u *)v7 != v5) {
            if (v8 == 4) {
                return 0;
            }
            v7 = v7 + 4;
            v8 = v8 - 4;
        }
        if ((uint64_t)v7 == (uint64_t)v4 + v6) {
            return 0;
        }
    }
    v9 = a3->f0x20_16;
    if (v9 == 0) {
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v10 = a3->f0x18_64;
    v11 = (uint64_t)v9 * 40 - 40;
    do {
        v12 = sub_1422ad500(a1, a2, v10);
        if ((uint8_t)v12 != 0) {
            return v12;
        }
        v10 = v10 + 40;
        v11 = v11 - 40;
    } while (v11 != -40);
    return v12;
}
