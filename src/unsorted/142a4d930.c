#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a4d930.h"
#include "unsorted/14056e730.h"
#include "unsorted/142a4dc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a4d930(uint64_t a1, struct s_142a4d940_0 *a2)
{
    sub_142a4d940(a2); return;
}

void sub_142a4d940(struct s_142a4d940_0 *a1)
{
    void *v1, *v4, *v7, *v13, *v15, *v18, *v20;
    uint32_t v2;
    struct s_142a4d940_32 *v3, *v6;
    uint64_t v5, v8, v10, v11, v14, v16, v19, v21, v22, v23;
    uint16_t v9, v12, v17;
    uint8_t local_50[16];

    v1 = (void *)a1->f0x80_64;
    v2 = a1->f0x78_32;
    if (v2 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v3 = v1 + 24;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                if (v6->f0xa_16 == 0) goto continue_b8;
                v8 = v6->f0x0_64;
                sub_144fc9930(local_50, 0);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
            continue_b8:
                v5 = v5 + 1;
                v6 = (void *)v6 + 24;
            } while (v5 != 16);
            v4 = v4 + 400;
            v3 = (void *)v3 + 400;
        } while ((uint64_t)v4 != (uint64_t)v2 * 400 + (uint64_t)v1);
        a1 = *(ptr_u *)&local_50[8];
        v1 = (void *)a1->f0x80_64;
    }
    a1->f0x7c_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x80_64 = 0;
    a1->f0x78_32 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x80_64 = 0;
    v9 = a1->f0x5a_16;
    if (v9 != 0) {
        v10 = a1->f0x50_64;
        v11 = 0;
        do {
            sub_142a4dc00(v10 + v11);
            v11 = v11 + 208;
        } while ((uint64_t)v9 * 208 != v11);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v12 = a1->f0x4a_16;
    if (v12 != 0) {
        v13 = (void *)a1->f0x40_64;
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (*(uint16_u *)(v15 + 58) == 0) goto continue_b24;
            v16 = *(uint64_u *)(v15 + 48);
            sub_144fc9930(local_50, 0);
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
        continue_b24:
            sub_144fb0750(*(uint64_u *)(v15 + 8));
            v14 = v14 + 64;
        } while ((uint32_t)v12 << 6 != v14);
        sub_144fc9930(local_50, 0);
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    v17 = a1->f0x3a_16;
    if (v17 != 0) {
        v18 = (void *)a1->f0x30_64;
        v19 = 0;
        do {
            v20 = v18 + v19;
            if (*(uint16_u *)(v20 + 18) == 0) goto continue_b34;
            v21 = *(uint64_u *)(v20 + 8);
            sub_144fc9930(local_50, 0);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
        continue_b34:
            v19 = v19 + 24;
        } while ((uint64_t)((uint32_t)v17 << 3) * 3 != v19);
        sub_144fc9930(local_50, 0);
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    if (a1->f0x2a_16 != 0) {
        v22 = a1->f0x20_64;
        sub_144fc9930(local_50, 0);
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    if (a1->f0x1a_16 != 0) {
        v23 = a1->f0x10_64;
        sub_144fc9930(local_50, 0);
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
    }
    sub_144fb0750(a1->f0x0_64);
    return;
}
