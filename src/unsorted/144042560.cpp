#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144042560.h"
#include "unsorted/140253860.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1416d59f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct s_144042560_0 *sub_144042560(struct s_144042560_0 *a1, struct s_144042560_1 *a2)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v4, v5, v7, v11, v16;
    struct class_14658ff50 *v6;
    uint128_t v9, v10;
    v256_t v12, v13;
    void *v14;
    int32_t v15;
    uint64_t local_38;

    v1 = a2->f0xf0_32;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        sub_144fc9930(&local_38, 0);
        v4 = sub_144d9c140(8, (uint64_t)v1 << 4);
        sub_144fd9d80(local_38);
        a1->f0x8_64 = v4;
        a1->f0x0_32 = v1;
        v2 = a1->f0x4_32;
        v3 = v1;
    }
    if (v2 != v1) {
        v5 = (uint64_t)v2 << 4;
        v6 = (struct class_14658ff50 *)(v4 + v5);
        v7 = (v3 << 4) - v5;
        do {
            if (v6 != NULL) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v6))->ctor();
                v6->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
            }
            v6 = ((struct class_14658ff50 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    a1->f0x4_32 = v1;
    v8 = a2->f0xf0_32;
    *(uint128_u *)&a1->f0x10_32 = 0;
    if (v8 == 0) {
        v9 = 0;
        v10 = 0;
    } else {
        sub_144fc9930(&local_38, 0);
        v11 = sub_144d9c140(4, (uint64_t)v8 << 3);
        ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_144fd9d80)(local_38,   &v10,   &v9);
        a1->f0x18_64 = v11;
        a1->f0x10_32 = v8;
    }
    v12 = concat256_128(v10, v9);
    v13 = v_eq32x8(v12, v12);
    a1->f0x14_32 = v8;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v13;
    v14 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v14 = v13;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v13;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v13;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v13;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v13;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v13;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v13;
    v15 = a2->f0xf0_32;
    a1->f0x110_32 = v15;
    if (v15 != 0) {
        v16 = 0;
        do {
            *(uint32_u *)(((char *)(v14)) + v16) = *(uint32_u *)(((char *)((void *)a2)) + v16);
            v16 = v16 + 4;
        } while ((uint64_t)((int64_t)v15 << 2) != v16);
    }
    return a1;
}
