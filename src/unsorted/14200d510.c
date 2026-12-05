#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200d510.h"
#include "unsorted/14005a470.h"
#include "unsorted/140cba630.h"
#include "unsorted/141063fe0.h"

void sub_14200d510(void *a1, uint64_t a2, uint64_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    int32_t v1, v6, v7, v8, v9;
    uint32_t v2, v4;
    uint64_t v3;
    uint8_t v5, v13;
    struct s_14200d510_32 *v10;
    void *v11, *v12;
    uint8_t local_58[20];

    v1 = a5;
    v2 = a8;
    v3 = *(uint16_u *)&g_14849fb7c;
    v4 = a6;
    v5 = a7;
    v6 = a4 / 2;
    *(uint64_u *)local_58 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)(uint32_t)a4, (uint32_t)v1, 32, 32)));
    *(uint32_u *)&local_58[16] = v2;
    v7 = v6 + 15;
    *(uint64_u *)&local_58[8] = 0;
    v8 = v1 / 2;
    v9 = v8 + 15;
    VCALL(a1, 18)(a1, v3);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849fb78, a2);
    VCALL(a1, 23)(a1, *(uint16_u *)&g_14849fb7a, local_58, 32);
    v10 = *(ptr_u *)&g_14849fb70;
    v11 = (void *)v10->f0xc60_64;
    v12 = (void *)v10->f0xc70_64;
    v13 = *(uint8_t *)(v12 + (uint64_t)(((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146add8e0 << 2)) >> 15) & 0x1ff) + v5) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v11 + ((uint64_t)v13 << 3)), v11, v12);
    VCALL(a1, 44)(a1, (uint32_t)((v7 > -1 ? v7 : v6 + 30) >> 4), (uint32_t)((v9 > -1 ? v9 : v8 + 30) >> 4), v4);
    return;
}
