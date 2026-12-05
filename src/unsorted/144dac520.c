#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dac520.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007bf0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14030c090.h"
#include "unsorted/1408ac4e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144daa220.h"

uint64_t sub_144dac520(void *a1, uint64_t a2)
{
    return sub_144dac530(a1 + a2 * 184);
}

uint64_t sub_144dac530(struct s_144dac530_0 *a1)
{
    uint64_t v1, v4, v6, v8;
    void *v2, *v3, *v5;
    bool v7;

    v1 = sub_140007b80(a1);
    v2 = (void *)a1->f0x90_64;
    for (;;) {
        if (v2 != NULL) {
            sub_144dac630(a1, (uint32_t)v1, v2);
            v3 = (void *)a1->f0x90_64;
            if (v2 != v3) {
                sub_144dac640(a1, (uint32_t)v1);
                v2 = v3;
                continue;
            }
            v4 = *(uint64_u *)v3;
            while ((v4 & 0xffff00000000) != 0) {
                v5 = v3 + (uint32_t)v4;
                v6 = *(uint64_u *)v3;
                v7 = v4 == v6;
                *(uint64_u *)v3 = v7 ? ((v4 & 0xffff000000000000) | (((v4 + 0xffff00000000) & 0xffff00000000) | *(uint32_u *)v5)) + 0x1000000000000 : v6;
                v8 = v7 ? v4 : v6;
                if (v4 == v8) goto break_b9;
                v4 = v8;
            }
        }
        v2 = (void *)sub_144dac720(a1);
        if (v2 == NULL) {
            v5 = NULL;
            break;
        }
    }
break_b9:
    sub_144dac640(a1, (uint32_t)v1);
    sub_144dac690(a1, (uint8_t)v1);
    return (uint64_t)v5;
}

int32_t sub_144dac630(void *a1, uint32_t a2, void *a3)
{
    *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 16) = a3;
    return a2;
}

void sub_144dac640(struct s_144dac640_0 *a1, uint32_t a2)
{
    void *v1;

    *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 16) = 0;
    if (a1->f0x98_64 != 0) {
        v1 = (void *)a1 + 80;
        sub_140004b40(v1);
        sub_1408ac550(a1);
        sub_144d9dab0(v1); return;
    }
    return;
}

void sub_144dac690(struct s_144dac690_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v5;
    bool v4, v6;

    v1 = a1->f0x0_64;
    do {
        if (v1 > 255) {
            v2 = 0xffffffffffffff00;
        } else {
            v2 = 0;
        }
        v3 = a1->f0x0_64;
        v4 = v1 == v3;
        a1->f0x0_64 = v4 ? (v1 | ((uint64_t)1 << (a2 & 0x3f))) + v2 : v3;
        v5 = v4 ? v1 : v3;
        v6 = v1 != v5;
        if ((v6 | (v1 < 256)) == 0) {
            sub_144daa220(a1->f0x8_64, 1);
        } else {
            v1 = v5;
        }
    } while (v6);
    return;
}

void *sub_144dac720(struct s_144dac720_0 *a1)
{
    void *v1, *v7, *v14, *v16;
    struct s_144dac720_32 *v2, *v3, *v4, *v5, *v6;
    struct s_144dac720_33 *v8;
    uint16_t v9, v12;
    uint64_t v10, v11;
    int32_t v13;
    uint32_t v15;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = (struct s_144dac720_32 *)a1->f0x90_64;
    if (v2 != NULL && (v2->f0x0_64 & 0xffff00000000) != 0) {
        sub_144d9dab0(v1);
        return (void *)v2;
    }
    v3 = (struct s_144dac720_32 *)a1->f0x70_64;
    v4 = (void *)a1 + 104;
    while (v3 != v4) {
        if ((v3->f0x0_64 & 0xffff00000000) != 0) {
            a1->f0x90_64 = (uint64_t)v3;
            v2 = v3;
            sub_144d9dab0(v1);
            return (void *)v2;
        }
        v5 = (struct s_144dac720_32 *)v3->f0x8_64;
        a1->f0x70_64 = (uint64_t)v5;
        v5->f0x10_64 = (uint64_t)v4;
        v6 = (struct s_144dac720_32 *)a1->f0x80_64;
        a1->f0x80_64 = (uint64_t)v3;
        v6->f0x10_64 = (uint64_t)v3;
        v3->f0x8_64 = (uint64_t)v6;
        v3->f0x10_64 = (uint64_t)a1 + 120;
        v3->f0x22_8 = 1;
        v3 = (struct s_144dac720_32 *)a1->f0x70_64;
    }
    v7 = (void *)a1->f0xa0_64;
    v2 = (struct s_144dac720_32 *)VCALL(v7, 0)(v7, 0x3ff0, 0x4000);
    if (v2 != NULL) {
        v8 = (struct s_144dac720_33 *)a1->f0xa8_64;
        sub_140007bf0(v8->f0x10_64, v8->f0x18_64, v2);
        a1->f0x70_64 = (uint64_t)v2;
        v3->f0x10_64 = (uint64_t)v2;
        v2->f0x10_64 = (uint64_t)v4;
        v2->f0x8_64 = (uint64_t)v3;
        v2->f0x22_8 = 0;
        v9 = a1->f0xb2_16;
        v10 = -(uint32_t)v9 & v9;
        v11 = -v10 & ((uint64_t)v2 + v10 + 47);
        v12 = a1->f0xb0_16;
        v13 = ((uint32_t)v12 - 1) * v9;
        v14 = (void *)(v11 + v13);
        if (v13 >= 1) {
            v15 = (uint32_t)(v11 + v9) - (uint32_t)(uint64_t)v2;
            v16 = (void *)v11;
            do {
                *(uint32_u *)v16 = v15;
                v16 = v16 + v9;
                v15 = v15 + v9;
            } while ((uint64_t)v16 < (uint64_t)v14);
        }
        *(uint32_u *)v14 = 0;
        v2->f0x0_64 = ((uint64_t)v12 << 32) | ((uint32_t)v11 - (uint32_t)(uint64_t)v2);
        v2->f0x18_64 = (uint64_t)a1;
        v2->f0x20_16 = v9;
        a1->f0x90_64 = (uint64_t)v2;
    }
    sub_144d9dab0(v1);
    return (void *)v2;
}
