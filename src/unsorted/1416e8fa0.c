#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e8fa0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14076b190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451a31f0.h"

void sub_1416e8fa0(struct s_1416e8fa0_0 *a1)
{
    uint16_t v1, v2, v3, v7, v8, v14, v15;
    struct s_1416e8fa0_32 *v4;
    struct s_1416e8fa0_33 *v5, *v6;
    struct s_1416e8fa0_34 *v9, *v16;
    uint64_t v10, v13, v17, v18, v21, v24, v25, v26;
    void *v11, *v12, *v19, *v23;
    struct s_1416e8fa0_35 *v20;
    uint32_t v22;

    v1 = *(uint16_u *)&g_14a9d7690;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_14a9d7688;
    } else {
        *(uint16_u *)&g_14a9d7690 = v2;
        *(uint16_u *)&g_14a9d7692 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7688 = 0;
            return;
        }
        v4 = (struct s_1416e8fa0_32 *)sub_1416e9390(v2);
        *(ptr_u *)&g_14a9d7688 = v4;
        v3 = *(uint16_u *)&g_14a9d7690;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (struct s_1416e8fa0_33 *)a1->f0x0_64;
    v6 = v5;
    do {
        v4->f0x4_16 = v6->f0x4_16;
        v4->f0x0_32 = v6->f0x0_32;
        *(uint128_u *)((void *)v4 + 8) = *(uint128_u *)((void *)v6 + 8);
        v4->f0x18_64 = v6->f0x18_64;
        v4->f0x20_8 = v6->f0x20_8;
        v4->f0x21_8 = v6->f0x21_8;
        v4->f0x28_64 = v6->f0x28_64;
        v4->f0x30_8 = v6->f0x30_8;
        v4->f0x31_8 = v6->f0x31_8;
        v4->f0x38_16 = v6->f0x38_16;
        *(uint128_u *)((void *)v4 + 64) = *(uint128_u *)((void *)v6 + 64);
        v4->f0x50_64 = v6->f0x50_64;
        v4->f0x58_8 = v6->f0x58_8;
        v4->f0x59_8 = v6->f0x59_8;
        v4->f0x60_64 = v6->f0x60_64;
        v4->f0x68_8 = v6->f0x68_8;
        v4->f0x69_8 = v6->f0x69_8;
        v4->f0x70_16 = v6->f0x70_16;
        *(uint128_u *)((void *)v4 + 120) = *(uint128_u *)((void *)v6 + 120);
        v4->f0x88_64 = v6->f0x88_64;
        v4->f0x90_8 = v6->f0x90_8;
        v4->f0x91_8 = v6->f0x91_8;
        v4->f0x98_64 = v6->f0x98_64;
        v4->f0xa0_8 = v6->f0xa0_8;
        v4->f0xa1_8 = v6->f0xa1_8;
        v4->f0xa8_16 = v6->f0xa8_16;
        *(uint128_u *)((void *)v4 + 176) = *(uint128_u *)((void *)v6 + 176);
        v4->f0xc0_64 = v6->f0xc0_64;
        v4->f0xc8_8 = v6->f0xc8_8;
        v4->f0xc9_8 = v6->f0xc9_8;
        v4->f0xd0_64 = v6->f0xd0_64;
        v4->f0xd8_8 = v6->f0xd8_8;
        v4->f0xd9_8 = v6->f0xd9_8;
        v4->f0xe0_16 = v6->f0xe0_16;
        v4->f0xe8_8 = v6->f0xe8_8;
        if ((void *)v4 == v6) goto continue_b19;
        v7 = v4->f0xf8_16;
        if (v7 != v6->f0xf8_16) {
            v8 = v4->f0xfa_16;
            if (v8 != 0) {
                v9 = (struct s_1416e8fa0_34 *)v4->f0xf0_64;
                v10 = 0;
                do {
                    v11 = (void *)v9 + v10;
                    *(uint32_u *)(v11 + 12) = 0;
                    v12 = v11 + 16;
                    v13 = *(uint64_u *)v12;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    *(uint32_u *)(v11 + 8) = 0;
                    *(uint64_u *)v12 = 0;
                    v10 = v10 + 24;
                } while ((uint64_t)((uint32_t)v8 << 3) * 3 != v10);
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
            }
            v14 = v6->f0xf8_16;
            if (v4->f0xf8_16 == v14) {
                v15 = v14;
                v16 = (struct s_1416e8fa0_34 *)v4->f0xf0_64;
            } else {
                v4->f0xf8_16 = v14;
                v4->f0xfa_16 = v14;
                if (v14 == 0) {
                    v4->f0xf0_64 = 0;
                    goto continue_b19;
                }
                v17 = (uint64_t)((uint32_t)v14 << 3) * 3;
                v16 = (struct s_1416e8fa0_34 *)sub_144d9c140(8, v17);
                v18 = 0;
                do {
                    v19 = (void *)v16 + v18;
                    if (v19 != NULL) {
                        *(uint32_u *)v19 = 0;
                        *(uint128_u *)(v19 + 8) = 0;
                    }
                    v18 = v18 + 24;
                } while (v17 != v18);
                v4->f0xf0_64 = (uint64_t)v16;
                v15 = v4->f0xf8_16;
            }
        } else {
            v15 = v7;
            v16 = (struct s_1416e8fa0_34 *)v4->f0xf0_64;
        }
        if (v15 == 0) goto continue_b19;
        v20 = (struct s_1416e8fa0_35 *)v6->f0xf0_64;
        v21 = (uint64_t)((uint32_t)v15 << 3) * 3;
        do {
            v16->f0x0_32 = v20->f0x0_32;
            if ((void *)v20 == v16) goto continue_b18;
            v16->f0xc_32 = 0;
            v22 = v20->f0xc_32;
            if (v22 == 0) goto continue_b18;
            v23 = (void *)v20->f0x10_64;
            v24 = (uint64_t)v22 << 2;
            if (v16->f0x8_32 < v22) {
                v25 = v16->f0x10_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v16->f0x10_64 = 0;
                v16->f0x8_32 = 0;
                v26 = sub_144d9c140(4, v24);
                v16->f0x10_64 = v26;
                if (v26 == 0) {
                    __trap("bp");
                }
                v16->f0x8_32 = v22;
            }
            memcpy(v16->f0x10_64, v23, v24);
            v16->f0xc_32 = v22;
        continue_b18:
            v20 = (void *)v20 + 24;
            v16 = (void *)v16 + 24;
            v21 = v21 - 24;
        } while (v21 != 0);
    continue_b19:
        v6 = (void *)v6 + 256;
        v4 = (void *)v4 + 256;
    } while ((uint64_t)v6 != ((uint32_t)v3 << 8) + (uint64_t)v5);
    return;
}

void *sub_1416e9390(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 8;
        v2 = (void *)sub_144d9c140(8, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                *(uint32_u *)v4 = 0;
                *(uint16_u *)(v4 + 4) = 0;
                *(uint32_u *)(v4 + 8) = 0;
                *(uint64_u *)(v4 + 16) = 0;
                sub_1451a31f0(v4 + 24);
                sub_1451a31f0(v4 + 40);
                *(uint16_u *)(v4 + 56) = 0;
                *(uint32_u *)(v4 + 64) = 0;
                *(uint64_u *)(v4 + 72) = 0;
                sub_1451a31f0(v4 + 80);
                sub_1451a31f0(v4 + 96);
                *(uint16_u *)(v4 + 112) = 0;
                *(uint32_u *)(v4 + 120) = 0;
                *(uint64_u *)(v4 + 128) = 0;
                sub_1451a31f0(v4 + 136);
                sub_1451a31f0(v4 + 152);
                *(uint16_u *)(v4 + 168) = 0;
                *(uint32_u *)(v4 + 176) = 0;
                *(uint64_u *)(v4 + 184) = 0;
                sub_1451a31f0(v4 + 192);
                sub_1451a31f0(v4 + 208);
                *(uint16_u *)(v4 + 224) = 0;
                *(uint64_u *)(v4 + 240) = 0;
                *(uint32_u *)(v4 + 248) = 0;
                *(uint8_t *)(v4 + 232) = 1;
            }
            v3 = v3 + 256;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
