#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141284f30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/143d1d7f0.h"
#include "unsorted/14574a640.h"
#include "unsorted/14574a6f0.h"
#include "unsorted/14574a790.h"

void sub_141284f30(struct s_141284f30_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141284f30_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v9;
    bool v6;
    struct s_141284f30_33 *v8;

    v1 = (struct s_141284f30_32 *)a1->f0x10_64;
    v2 = (void *)v1->f0x8_64;
    v3 = (uint32_t)sub_14574a640(v1->f0x0_32, v2, a2 >> 32);
    v4 = (uint64_t)(v3 >> 4) * 1168 + (uint64_t)v2 + (uint64_t)(v3 & 0xf) * 72;
    v5 = sub_14574a6f0(a1->f0x28_32, a1->f0x30_64, a2);
    v6 = v3 == -1;
    v7 = v6 ? 0 : (v3 != -1 ? v4 + 16 : 0) + 8;
    if (v6 || (uint32_t)v5 != -1 || *(uint32_u *)(v4 + 44) != a3) {
        v8 = (struct s_141284f30_33 *)sub_141285030(a1, a2);
        v8->f0x14_32 = a3;
        if (eq1_256(or256(xor256(*(v256_u *)v8, *(v256_u *)v7), xor256(*(v256_u *)((void *)v8 + 32), *(v256_u *)(v7 + 32))), v256(0, 0, 0, 0))) {
            v9 = sub_14574a6f0(a1->f0x28_32, a1->f0x30_64, a2);
            if ((uint32_t)v9 != -1) {
                sub_143d20260((void *)a1 + 40, (uint32_t)v9); return;
            }
        }
    }
    return;
}

void *sub_141285030(struct s_141285030_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v10, *v11;
    uint32_t v2, v3, v7;
    struct s_141285030_32 *v4;
    uint64_t v5, v9;
    bool v8;
    v256_t v12;
    uint64_t local_48;
    uint8_t local_40[16];

    local_48 = a2;
    v1 = (void *)a1->f0x30_64;
    v2 = (uint32_t)sub_14574a6f0(a1->f0x28_32, v1, a2);
    if (v2 == -1) {
        sub_14574a790((void *)a1 + 40, local_40, &local_48);
        v3 = *(uint32_u *)&local_40[12];
        v4 = (struct s_141285030_32 *)a1->f0x10_64;
        v5 = (uint64_t)(v3 >> 4) * 1168 + *(uint64_u *)local_40;
        v6 = (void *)v4->f0x8_64;
        v7 = (uint32_t)sub_14574a640(v4->f0x0_32, v6, (uint32_t)(a2 >> 32));
        v8 = v7 == -1;
        v9 = v8 ? 0 : (v8 ? 0 : (uint64_t)(v7 >> 4) * 1168 + (uint64_t)v6 + (uint64_t)(v7 & 0xf) * 72 + 16) + 8;
        v10 = (void *)(v5 + (uint64_t)(v3 & 0xf) * 72);
        v11 = v10 + 24;
        *(uint32_u *)v11 = *(uint32_u *)v9;
        *(uint32_u *)(v10 + 28) = *(uint32_u *)(v9 + 4);
        *(uint32_u *)(v10 + 32) = *(uint32_u *)(v9 + 8);
        *(uint32_u *)(v10 + 36) = *(uint32_u *)(v9 + 12);
        v12 = *(v256_u *)(v9 + 16);
        *(v256_u *)(v10 + 49) = *(v256_u *)(v9 + 25);
        *(v256_u *)(v10 + 40) = v12;
    } else {
        v11 = (void *)((v2 != -1 ? (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v1 + (uint64_t)(v2 & 0xf) * 72 + 16 : 0) + 8);
    }
    return v11;
}
