#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14296b720.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140329f40.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142969ad0.h"
#include "unsorted/14296b840.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f97b70.h"

uint64_t sub_14296b720(struct s_14296b720_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v6, v11;
    uint8_t v4, v5, v7, v9, v12;
    int8_t v8;
    uint128_t v10;
    uint8_t local_61;
    uint8_t local_60[20];
    uint8_t local_48[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (void *)sub_144d9fa40(*(uint32_u *)(v1 + 156));
    v3 = sub_144f97b70(v2, &local_61);
    v4 = a1->f0x6c_8;
    v5 = local_61;
    if (v5 != (a1->f0x6d_8 & 7)) {
        a1->f0x6c_8 = v4 | 0x20;
    } else if ((v4 & 0x20) == 0) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    v6 = sub_140329f40(v1, 0xea66c325);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = *(uint8_t *)(v2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v7 == 30) {
        return v7;
    }
    v6 = *(uint64_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v6 == 0) {
        return v6;
    }
    v8 = a1->f0x6e_8;
    v9 = v5 < 2;
    *(uint64_u *)local_60 = v6;
    *(uint8_t *)&local_60[8] = (v8 < 0) & v9;
    *(uint8_t *)&local_60[9] = ((v8 & 0x40) >> 6) & v9;
    v10 = a1->f0x70_64;
    *(ptr_u *)local_48 = local_60;
    *(ptr_u *)&local_48[8] = (void *)sub_14296b840;
    *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    *(uint64_u *)&local_60[12] = v_shuffle32x4(v10, v10, 1, 0, 6, 7);
    v11 = sub_1402e5b80(4, local_48);
    a1->f0x6c_8 = a1->f0x6c_8 & 0xdf;
    v12 = (a1->f0x6d_8 & 0xf8) | (v5 & 7);
    a1->f0x6d_8 = v12;
    return (v11 & 0xffffffffffffff00) | v12;
}
