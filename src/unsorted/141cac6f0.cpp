#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cac6f0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/141516800.h"
#include "unsorted/1417ebe90.h"
#include "unsorted/141bf2130.h"
#include "unsorted/1438043f0.h"
#include "unsorted/145335670.h"
#include "unsorted/145ecf6d0.h"

void class_1463a1f68::sub_141cac6f0(void *a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v8, v10, v11, v15, v18;
    struct s_141cac6f0_32 *v2;
    struct s_1438043f0_0 *v3;
    uint32_t v4, v5, v16;
    uint8_t v9;
    struct s_141cac6f0_33 *v12;
    uint16_t v13;
    struct s_141cac6f0_34 *v14;
    void *v17;
    struct s_1438043f0_0 *v19;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a2, 15)(a2, &local_38);
    local_48 = local_38;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    v2 = (struct s_141cac6f0_32 *)sub_145ecf6d0(this->f0x28_32, ((void *)(this->f0x30_64)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1438043f0_0 *)sub_1415169d0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x60_32;
    if (((v1 == 0) | (v4 == 0)) != 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = v2->f0x68_64;
    v7 = v5 & (uint32_t)v1;
    v8 = *(uint64_u *)(v6 + (v7 << 4));
    if (((v8 == v1) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        do {
            v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
            v10 = v7 << 4;
            v11 = *(uint64_u *)(v6 + v10);
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != v1);
    }
    if (v9 == 0) {
        return;
    }
    v12 = ((struct s_141cac6f0_33 *)(*(ptr_u *)(v6 + (v7 << 4) + 8)));
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x10_16;
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_141cac6f0_34 *)v12->f0x8_64;
    v15 = (uint64_t)v13 * 56;
    while (v14->f0x8_32 != a3) {
        if (v15 == 56) {
            return;
        }
        v14 = ((struct s_141cac6f0_34 *)(((char *)((void *)v14)) + 56));
        v15 = v15 - 56;
    }
    sub_1438043f0(v3, ((char *)((void *)v14)) + 24, 6, 0);
    v16 = v14->f0x2c_32;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)v14->f0x30_64;
    v18 = 0;
    do {
        v19 = (struct s_1438043f0_0 *)sub_1417ebf80(this->f0x58_32, ((void *)(this->f0x60_64)), *(uint32_u *)(((char *)(v17)) + v18 + 24));
        if (v19 != NULL) {
            sub_1438043f0(v19, ((char *)(v17)) + 8 + v18, 6, 0);
        }
        v18 = v18 + 32;
    } while ((uint64_t)v16 << 5 != v18);
    return;
}
