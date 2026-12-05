#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448393d0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"

int32_t sub_1448393d0(struct s_1448393d0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v5, v6, v8, v9, v10;
    uint32_t v3, v4;
    struct s_1448393d0_32 *v7;
    uint64_t local_28;

    v1 = sub_140347fd0(&local_28, a1);
    if (a2 == 0) {
        v2 = 0;
        sub_1402c59f0(local_28);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    }
    v3 = a1->f0x28_32;
    if (v3 == 0) {
        v2 = 0;
        sub_1402c59f0(local_28);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    }
    v4 = v3 - 1;
    v5 = ((a2 + 0x651e95c4d06fbfb1) ^ 0xb) * 0x9ddfea08eb382d69;
    v6 = ((v5 >> 47) ^ v5 ^ 0xb) * 0x9ddfea08eb382d69;
    v1 = a1->f0x30_64;
    v7 = (struct s_1448393d0_32 *)(v1 + ((uint64_t)((((uint32_t)(v6 >> 47) ^ (uint32_t)v6) * 0xeb382d69) & v4) << 4));
    v8 = *(uint64_u *)v7;
    if (v8 == 0) {
        v2 = 0;
        sub_1402c59f0(local_28);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    }
    do {
        if (v8 != a2) goto continue_144839478;
        v9 = v7->f0x8_64;
        if ((v9 & 0x3c00000000000000) != 0x2c00000000000000) goto continue_144839478;
        if (((uint32_t)(v9 >> 62) | 2) != 3) {
            v10 = *(uint64_u *)(a1->f0x48_64 + ((uint32_t)v9 & 0x3ffffff));
            *(uint64_u *)a3 = v10;
            v2 = 1;
            v1 = (v10 & 0xffffffffffffff00) | 1;
            sub_1402c59f0(local_28);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        }
        v2 = 1;
        v1 = 0;
        sub_1402c59f0(local_28);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    continue_144839478:
        v7 = (struct s_1448393d0_32 *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v1 + 16) >> 4) & v4) << 4));
        v8 = *(uint64_u *)v7;
    } while (v8 != 0);
    v2 = 0;
    sub_1402c59f0(local_28);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
}
