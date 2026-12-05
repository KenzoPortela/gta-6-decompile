#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143731140.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1414bfee0.h"
#include "unsorted/141795170.h"
#include "unsorted/144079490.h"
#include "unsorted/144fc2180.h"

void sub_143731140(struct s_143731140_0 *a1)
{
    struct s_143731140_32 *v1;
    uint32_t v2, v10, v11;
    uint64_t v3, v6, v8;
    struct s_143731140_33 *v4, *v12;
    void *v5, *v7;
    struct s_143731140_34 *v9;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    if (a1->f0x10_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000000e1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 225) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = (void *)v4 + 148;
    for (;;) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v4,   &v8);
        if (a1->f0x1c_32 == (uint32_t)v8) break;
        v9 = *(ptr_u *)&g_14abcd238;
        v10 = v9->f0x4_32;
        v11 = *(uint32_u *)v7 + 1;
        for (;;) {
            if (v11 >= v10) {
                v4 = (void *)v9 + 96;
                break;
            }
            v12 = (struct s_143731140_33 *)(v9->f0x8_64 + (uint64_t)v11 * 192);
            if (v12->f0x90_32 == v4->f0x90_32) {
                v4 = v12;
                break;
            }
            v11 = v11 + 1;
        }
        if (v4->f0x94_32 == -1) {
            return;
        }
        v7 = (void *)v4 + 148;
    }
    sub_1437312a0(*(uint64_u *)&g_14abcd240, v4, a1); return;
}

int32_t sub_1437312a0(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, &g_14678d1bb, sub_1437312e0(a3), a3);
}

struct class_14659e650 *sub_1437312e0(void *a1)
{
    if (a1 == NULL) {
        return *(ptr_u *)&g_146b89d80;
    }
    return VCALL(a1, 10)(a1);
}
