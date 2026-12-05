#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da80e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140cba630.h"
#include "unsorted/141d962a0.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1456fdce0.h"
#include "unsorted/145a90320.h"

void sub_141da80e0(struct s_141da80e0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3, v7, v8, v9;
    void *v2, *v11, *v14, *v17, *v19, *v20;
    struct s_141da80e0_32 *v4;
    struct s_141da80e0_33 *v5;
    uint8_t v6, v12;
    uint64_t v10, v13, v15;
    uint16_t v16;
    struct s_141da80e0_34 *v18;
    uint8_t local_dc[12];
    uint8_t local_ce[14];
    uint8_t local_c0[18];
    uint8_t local_a4[14];
    uint8_t local_96[14];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    *(uint32_u *)local_dc = a2;
    v1 = a5;
    v2 = (void *)a1->f0x8_64;
    v3 = (uint32_t)sub_145a90440(a1->f0x0_32, v2, a2);
    if (v3 != -1) {
        v4 = *(ptr_u *)(v2 + (uint64_t)(v3 >> 4) * 1040 + ((v3 & 0xf) << 6) + 24);
        if (v4 != NULL) {
            v5 = (struct s_141da80e0_33 *)v4->f0x8_64;
            v6 = (v4->f0x12_8 >> 1) & 0xf;
            v7 = lshr32((uint32_t)v5->f0x38_16, v6);
            v8 = lshr32((uint32_t)v5->f0x3a_16, v6);
            if (v7 + (v7 == 0) == a4 && v8 + (v8 == 0) == v1) {
                return;
            }
        }
    }
    sub_145a904d0(a1, local_c0, local_dc);
    v9 = *(uint32_u *)&local_c0[12];
    v10 = ((v9 & 0xf) << 6) + ((uint64_t)(v9 >> 4) * 1040 + *(uint64_u *)local_c0);
    v11 = (void *)(v10 + 24);
    sub_14501f4a0(local_ce, 87, (uint16_t)a4, (uint16_t)v1, 1, 0, 255, 1, 1);
    v12 = *(uint8_t *)&local_ce[13];
    local_78 = 0;
    *(uint64_u *)&local_dc[4] = a3;
    *(uint8_t *)&local_ce[13] = v12 | 3;
    v13 = (a3 & 0xffff0000) | (uint64_t)(a3 >> 16);
    *(uint64_u *)v11 = sub_140cc24a0(a3, 0, *(uint64_u *)v11, local_ce, &local_78, 0, 0, 1, 128);
    *(uint8_t *)&local_ce[13] = v12 & 0xfc;
    v14 = (void *)(v10 + 64);
    *(uint64_u *)v14 = sub_140cc24a0(v13, 0, *(uint64_u *)v14, local_ce, &local_78, 0, 0, 1, 0);
    *(uint8_t *)&local_ce[11] = *(uint8_t *)&local_ce[11] & 0xfe;
    if (a6 == 0) {
        v15 = 0;
    } else {
        v15 = sub_140cc24a0(*(uint64_u *)&local_dc[4], 0, *(uint64_u *)(v10 + 32), local_ce, &local_78, 0, 0, 1, 0);
    }
    v16 = a5;
    *(uint64_u *)(v10 + 32) = v15;
    sub_14501f4a0(local_96, 20, (uint16_t)a4, v16, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_96[13] = *(uint8_t *)&local_96[13] | 2;
    local_68 = 0;
    v17 = (void *)(v10 + 48);
    v18 = (struct s_141da80e0_34 *)sub_141d962a0(a3, 0, *(uint64_u *)v17, local_96, &local_68, 0);
    *(ptr_u *)v17 = v18;
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 4095;
    *(uint8_t *)&local_c0[12] = 0;
    *(uint16_u *)&local_c0[16] = 1;
    v19 = (void *)(v10 + 56);
    *(uint64_u *)v19 = sub_145708f40(v18->f0x8_64, local_c0, *(uint64_u *)v19);
    sub_14501f4a0(local_a4, 87, (uint16_t)a4, v16, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_a4[13] = *(uint8_t *)&local_a4[13] | 3;
    local_88 = 0;
    v20 = (void *)(v10 + 72);
    *(uint64_u *)v20 = sub_140cc24a0(v13, 0, *(uint64_u *)v20, local_a4, &local_88, 0, 0, 1, 0);
    return;
}
