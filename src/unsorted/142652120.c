#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142652120.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1412e00a0.h"
#include "unsorted/14230acf0.h"
#include "unsorted/144d9a260.h"

struct s_142652120_0 *sub_142652120(struct s_142652120_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v8, *v10, *v16, *v18;
    uint64_t v4, v6, v9, v11, v17, v19;
    uint16_t v7, v12, v15;
    struct s_142652120_32 *v13, *v14;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    do {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b25;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 40;
            v7 = *(uint16_u *)(v6 + 34);
            if (v7 != 0) {
                v8 = *(ptr_u *)(v6 + 24);
                v9 = 0;
                do {
                    v10 = v8 + v9;
                    if (*(uint16_u *)(v10 + 18) == 0) goto continue_b9;
                    v11 = *(uint64_u *)(v10 + 8);
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                continue_b9:
                    v9 = v9 + 56;
                } while ((uint64_t)v7 * 56 != v9);
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
            }
            v12 = *(uint16_u *)(v6 + 18);
            if (v12 == 0) goto continue_b25;
            v13 = *(ptr_u *)(v6 + 8);
            v14 = v13;
            do {
                v15 = v14->f0x32_16;
                if (v15 == 0) goto continue_b22;
                v16 = (void *)v14->f0x28_64;
                v17 = 0;
                do {
                    v18 = v16 + v17;
                    if (*(uint16_u *)(v18 + 18) == 0) goto continue_b19;
                    v19 = *(uint64_u *)(v18 + 8);
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                continue_b19:
                    v17 = v17 + 56;
                } while ((uint64_t)v15 * 56 != v17);
                if (v16 != NULL) {
                    sub_144d9c130(v16);
                }
            continue_b22:
                v14 = (void *)v14 + 56;
            } while ((uint64_t)v14 != (uint64_t)v12 * 56 + (uint64_t)v13);
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
        continue_b25:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 656;
    } while ((uint64_t)v3 != (uint64_t)v1 * 656 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_14659e650 *sub_142652270(void)
{
    return *(ptr_u *)&g_1468fb388;
}

void sub_142652280(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(40);
    if (v1 != 0) {
        *(uint128_u *)(v1 + 24) = 0;
    }
    return;
}

uint128_t sub_1426522b0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1426522c0(uint64_t a1, struct s_1426522c0_1 *a2)
{
    uint64_t v1;

    sub_142652120((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}
