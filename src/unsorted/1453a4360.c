#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a4360.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1406feaa0.h"

int32_t sub_1453a4360(struct s_1453a4360_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v6, v7, v10;
    struct s_1453a4360_32 *v4;
    uint64_t v5, v8, v9, v11;

    v1 = a5;
    v2 = (void *)a1->f0x338_64;
    v3 = a3 & 0xfffffff;
    v4 = (struct s_1453a4360_32 *)(*(uint64_u *)(v2 + ((uint64_t)(v3 >> 4) << 3)) + (uint64_t)(a3 & 0xf) * 20);
    if (v4->f0x8_32 == -1) {
        v4->f0x8_32 = v3;
        *(uint16_u *)((void *)v4 + 14) = a4;
        *(uint16_u *)((void *)v4 + 12) = a4;
        *(uint16_u *)((void *)v4 + 16) = v1;
        *(uint16_u *)((void *)v4 + 18) = a2;
        v5 = v3;
    } else {
        if (*(uint16_u *)((void *)v4 + 18) == a2 && *(uint16_u *)((void *)v4 + 12) == a4) {
            return (uint64_t)v3;
        }
        v6 = v3;
        for (;;) {
            v7 = v4->f0x8_32;
            if (v7 == v6) break;
            v4 = (struct s_1453a4360_32 *)(*(uint64_u *)(v2 + ((uint64_t)(v7 >> 4) << 3)) + (uint64_t)(v7 & 0xf) * 20);
            if (*(uint16_u *)((void *)v4 + 18) == a2 && *(uint16_u *)((void *)v4 + 12) == a4) {
                return (uint64_t)v7;
            }
            v6 = v7;
        }
        v5 = a1->f0x320_64;
        v4->f0x8_32 = v5;
        v8 = v4->f0x0_64;
        v9 = v5 >> 4;
        if (v9 < a1->f0x328_64) {
            v10 = v5;
        } else {
            sub_14071df40((void *)a1 + 792, v9);
            v2 = (void *)a1->f0x338_64;
            v10 = a1->f0x320_64;
        }
        v11 = *(uint64_u *)(v2 + (v9 << 3)) + (uint64_t)(v10 & 0xf) * 20;
        *(uint64_u *)v11 = v8;
        *(uint32_u *)(v11 + 8) = v5;
        *(uint16_u *)(v11 + 12) = a4;
        *(uint16_u *)(v11 + 14) = a4;
        *(uint16_u *)(v11 + 16) = v1;
        *(uint16_u *)(v11 + 18) = a2;
        a1->f0x320_64 = a1->f0x320_64 + 1;
    }
    return v5;
}
