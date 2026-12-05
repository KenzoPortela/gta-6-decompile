#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dcda90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400607c0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140803420.h"
#include "unsorted/14087acf0.h"
#include "unsorted/141faff00.h"
#include "unsorted/1428552d0.h"
#include "unsorted/145b24890.h"
#include "unsorted/145c1ef90.h"

void sub_141dcda90(void)
{
    struct s_141dcda90_32 *v1;
    uint32_t v2, v8, v9, v13, v17, v18, v21, v23, v25, v26, v28, v30, v35, v37, v39, v41;
    uint64_t v3, v6, v11, v15, v19, v27, v32, v43;
    struct s_141dcda90_33 *v4;
    void *v5, *v10, *v14, *v16, *v22, *v24, *v36, *v38;
    struct s_141dcda90_34 *v7;
    struct s_141dcda90_35 *v12;
    int32_t v20, v34;
    struct s_141dcda90_36 *v29;
    struct s_141dcda90_37 *v31;
    struct s_141dcda90_38 *v33;
    struct s_141dcda90_39 *v40;
    struct s_141dcda90_40 *v42;
    uint32_t local_fc;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    sub_145c1ef90();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000000cc;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 204) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_78);
    if (v4->f0x94_32 != -1) {
        sub_145b24890(v4, *(uint64_u *)&g_1478b0db8);
    }
    v7 = *(ptr_u *)&g_1478b0db8;
    v8 = v7->f0xbc_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)v7->f0xc0_64;
        v11 = (uint64_t)v8 * 432;
        do {
            if ((uint8_t)sub_142858440(v10) == 0) {
                *(uint32_u *)v10 = 0;
            }
            v10 = v10 + 432;
            v11 = v11 - 432;
        } while (v11 != 0);
        v7 = *(ptr_u *)&g_1478b0db8;
        v9 = v7->f0xbc_32;
    }
    v12 = *(ptr_u *)&g_1478b0d88;
    v13 = v12->f0x10_32 + v9;
    if (*(uint32_u *)&g_1478b0dc0 * 1392 / 100 < v13) {
        sub_141faff00(v13);
        v7 = *(ptr_u *)&g_1478b0db8;
        v9 = v7->f0xbc_32;
    }
    if (v9 != 0) {
        v14 = (void *)v7->f0xc0_64;
        v15 = 0;
        do {
            v16 = v14 + v15;
            v17 = *(uint32_u *)v16;
            if (v17 == 0) goto continue_b20;
            local_fc = v17;
            sub_142858c10(local_f8, &local_fc);
            if (*(uint8_t *)&local_f8[16] == 1) {
                v18 = *(uint32_u *)&local_f8[12];
                v19 = ((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + *(uint64_u *)local_f8);
                *(uint32_u *)(v19 + 16) = v17;
                *(ptr_u *)(v19 + 24) = v16;
            }
        continue_b20:
            v15 = v15 + 432;
        } while ((uint64_t)v9 * 432 != v15);
    }
    v20 = v12->f0xc_32;
    if (v20 >= 1) {
        v21 = 0;
        do {
            v22 = (void *)v12->f0x0_64;
            v23 = v21 & 0x1ffff;
            if (((v22 == NULL) | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v23 << 2)) & v12->f0x30_32) != 0)) != 0) goto continue_b27;
            v24 = v22 + v23 * v12->f0x8_32;
            v25 = *(uint32_u *)v24;
            if (v25 == 0) goto continue_b27;
            local_fc = v25;
            sub_142858c10(local_f8, &local_fc);
            if (*(uint8_t *)&local_f8[16] == 1) {
                v26 = *(uint32_u *)&local_f8[12];
                v27 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + *(uint64_u *)local_f8);
                *(uint32_u *)(v27 + 16) = v25;
                *(ptr_u *)(v27 + 24) = v24;
            }
        continue_b27:
            v28 = v21 + 1;
            v21 = v28;
        } while ((uint32_t)v20 != v21);
    }
    v29 = *(ptr_u *)&g_1478b0db8;
    v30 = v29->f0xac_32;
    if (v30 != 0) {
        v31 = (struct s_141dcda90_37 *)v29->f0xb0_64;
        v32 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
        do {
            if ((uint8_t)sub_142858dd0(v31) == 0) {
                v31->f0x0_32 = 0;
            }
            v31 = (void *)v31 + 24;
            v32 = v32 - 24;
        } while (v32 != 0);
    }
    v33 = *(ptr_u *)&g_1478b0db0;
    v34 = v33->f0xc_32;
    if (v34 >= 1) {
        v35 = 0;
        do {
            v36 = (void *)v33->f0x0_64;
            v37 = v35 & 0xffffff;
            if (((v36 == NULL) | ((~*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v37 << 2)) & v33->f0x30_32) != 0)) != 0) goto continue_b38;
            v38 = v36 + v37 * v33->f0x8_32;
            if ((uint8_t)sub_142858dd0(v38) == 0) {
                *(uint32_u *)v38 = 0;
            }
        continue_b38:
            v39 = v35 + 1;
            v35 = v39;
        } while ((uint32_t)v34 != v35);
    }
    v40 = *(ptr_u *)&g_1478b0db8;
    v41 = v40->f0x6c_32;
    if (v41 == 0) {
        return;
    }
    v42 = (struct s_141dcda90_40 *)v40->f0x70_64;
    v43 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
    do {
        if ((uint8_t)sub_142858e40(v42) == 0) {
            v42->f0x0_32 = 0;
        }
        v42 = (void *)v42 + 24;
        v43 = v43 - 24;
    } while (v43 != 0);
    return;
}
