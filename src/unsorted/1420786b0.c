#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420786b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14067b730.h"
#include "unsorted/14089a1c0.h"
#include "unsorted/140b71780.h"
#include "unsorted/142078890.h"
#include "unsorted/145560970.h"

void sub_1420786b0(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v10, v11, v12, v15, v18, v19, v20, v23, v25, v26;
    struct s_145560970_0 *v4;
    uint64_t v8, v9, v13, v16, v21, v22;
    void *v14, *v24;
    struct s_1420786b0_32 *v17;
    uint8_t local_b0[28];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint32_u *)&g_14a4a0434;
    *(ptr_u *)local_b0 = a1;
    *(ptr_u *)&local_b0[8] = (void *)sub_140b71780;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint32_u *)&local_b0[16] = 1;
    *(uint64_u *)&local_68[16] = 0x400000010;
    *(uint32_u *)&local_b0[20] = v1;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint32_u *)a1 = 0;
    if (v1 < 2) {
        v2 = 1;
    } else {
        v3 = (v1 < 6 ? v1 : 6) - 1;
        do {
            v4 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_88 = local_b0;
            *(ptr_u *)&local_88[8] = (void *)sub_142078890;
            *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v4, local_8c, local_88, local_68);
            v3 = v3 - 1;
        } while (v3 != 0);
        a1 = *(ptr_u *)local_b0;
        v2 = *(uint32_u *)&local_b0[16];
    }
    v5 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v5 + v2;
    v6 = *(uint32_u *)&local_b0[20];
    if (v5 >= v6) {
        return;
    }
    v7 = v6;
    v8 = v5;
    do {
        v9 = *(uint32_u *)&local_b0[16];
        v10 = v7 + *(uint32_u *)&local_b0[24];
        v11 = v9 + v8;
        v12 = (v11 < v10 ? v11 : v10) - 1;
        if ((uint32_t)v8 > v12) goto continue_b16;
        v13 = *(uint64_u *)&local_b0[8];
        v14 = *(ptr_u *)&g_14a4a0438;
        do {
            v15 = *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v8 << 2));
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) goto continue_b14;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 == NULL) goto continue_b14;
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b14;
            v19 = v17->f0x30_32;
            v20 = v18 & v19;
            if (v20 != v19) goto continue_b14;
            v21 = v17->f0x0_64;
            if (v21 != 0) {
                v22 = (uint32_t)v16 * v17->f0x8_32;
                ((fn_t)v13)(v21 + v22, v22, v17, v20);
                v14 = *(ptr_u *)&g_14a4a0438;
            }
        continue_b14:
            v23 = (uint32_t)v8 + 1;
            v8 = v23;
        } while (v23 <= v12);
        v9 = *(uint32_u *)&local_b0[16];
    continue_b16:
        v24 = *(ptr_u *)local_b0;
        v25 = *(uint32_u *)v24;
        *(uint32_u *)v24 = v25 + (uint32_t)v9;
        v26 = *(uint32_u *)&local_b0[20];
        v7 = v26;
        v8 = v25;
    } while (v25 < v7);
    return;
}
