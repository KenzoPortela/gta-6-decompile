#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256d3a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_14256d3a0(uint64_t a1, struct s_14256d3a0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v8, v10, v13, v16;
    void *v5, *v7, *v9, *v12, *v14, *v15;
    uint32_t v6;
    uint16_t v11;
    uint64_t local_48;

    sub_14256d510((void *)a2 + 64);
    v1 = a2->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    sub_14256d510((void *)a2 + 48);
    v2 = a2->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_14256d510((void *)a2 + 32);
    v3 = a2->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_14256d510((void *)a2 + 16);
    v4 = a2->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v5 = (void *)a2->f0x8_64;
    v6 = a2->f0x0_32;
    if (v6 != 0) {
        local_48 = (uint64_t)a2;
        v7 = v5;
        do {
            v8 = 0;
            do {
                v9 = v7 + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b19;
                *(uint8_t *)v9 = 128;
                v10 = (uint64_t)v7 + 16 + (v8 << 6);
                v11 = *(uint16_u *)(v10 + 26);
                if (v11 == 0) goto continue_b19;
                v12 = *(ptr_u *)(v10 + 16);
                v13 = 0;
                do {
                    v14 = v12 + v13;
                    *(uint32_u *)(v14 + 12) = 0;
                    v15 = v14 + 16;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(v14 + 8) = 0;
                    *(uint64_u *)v15 = 0;
                    v13 = v13 + 24;
                } while ((uint64_t)v11 * 24 != v13);
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
            continue_b19:
                v8 = v8 + 1;
            } while (v8 != 16);
            v7 = v7 + 1040;
        } while ((uint64_t)v7 != (uint64_t)v6 * 1040 + (uint64_t)v5);
        v5 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct s_14256d510_0 *sub_14256d510(struct s_14256d510_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v9, *v11, *v12, *v15, *v17, *v18;
    uint64_t v4, v6, v7, v10, v13, v16, v19;
    uint16_t v8, v14;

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
            if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b21;
            *(uint8_t *)v5 = 128;
            v6 = (uint64_t)v3 + 16 + v4 * 96;
            if (*(uint16_u *)(v6 + 82) != 0) {
                v7 = *(uint64_u *)(v6 + 72);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            v8 = *(uint16_u *)(v6 + 58);
            if (v8 != 0) {
                v9 = *(ptr_u *)(v6 + 48);
                v10 = 0;
                do {
                    v11 = v9 + v10;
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
            v14 = *(uint16_u *)(v6 + 26);
            if (v14 == 0) goto continue_b21;
            v15 = *(ptr_u *)(v6 + 16);
            v16 = 0;
            do {
                v17 = v15 + v16;
                *(uint32_u *)(v17 + 12) = 0;
                v18 = v17 + 16;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v17 + 8) = 0;
                *(uint64_u *)v18 = 0;
                v16 = v16 + 24;
            } while ((uint64_t)((uint32_t)v14 << 3) * 3 != v16);
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        continue_b21:
            v4 = v4 + 1;
        } while (v4 != 16);
        v3 = v3 + 1552;
    } while ((uint64_t)v3 != (uint64_t)v1 * 1552 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return a1;
}
