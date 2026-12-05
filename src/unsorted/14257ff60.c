#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257ff60.h"
#include "unsorted/14001cc30.h"

uint64_t sub_14257ff60(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_14257ff60_32 *v1;

    v1 = (struct s_14257ff60_32 *)sub_14257ff90(a1, a3);
    return sub_14257ffc0(a2, v1->f0x0_32, v1->f0x8_64);
}

void *sub_14257ff90(uint64_t a1, uint32_t a2)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = v_add64x4(v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0), *(v256_u *)&g_14615e680);
    return *(ptr_u *)(local_28 + ((uint64_t)a2 << 3));
}

uint64_t sub_14257ffc0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12;
    bool v3;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        v1 = 0;
    } else {
        if (a2 == 0) {
            v2 = 0xffffffff;
            v3 = v2 == -1;
            return v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 56 + ((uint64_t)a3 + (uint64_t)(v2 >> 4) * 912) + 16) + 8;
        }
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & (a2 - 1);
            v7 = a3 + (uint64_t)v6 * 912;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 56) == a1) {
                        v2 = v11 | (v6 << 4);
                        v3 = v2 == -1;
                        return v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 56 + ((uint64_t)a3 + (uint64_t)(v2 >> 4) * 912) + 16) + 8;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
        v3 = v2 == -1;
        v1 = v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 56 + ((uint64_t)a3 + (uint64_t)(v2 >> 4) * 912) + 16) + 8;
    }
    return v1;
}

uint64_t sub_142580080(void *a1, uint32_t a2)
{
    return sub_14257ff90(a1, a2);
}
