#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a784b0.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140159420.h"
#include "unsorted/1407959b0.h"
#include "unsorted/141fe0690.h"
#include "unsorted/1435e9650.h"
#include "unsorted/144a5b3d0.h"
#include "unsorted/144ec1000.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1450c1070.h"
#include "unsorted/1456d7150.h"

void sub_144a784b0(void *a1)
{
    sub_144a784c0(*(uint32_u *)a1); return;
}

void sub_144a784c0(uint32_t a1)
{
    struct s_144a784c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v11, v13, v14, v16, v17, v18, v19, v22, v23, v24, v25, v31, v47,
        v53;
    uint64_t v7, v20, v21, v29, v30, v32, v37, v45, v46, v48;
    void *v8, *v10, *v12, *v15, *v33, *v44, *v52;
    uint8_t v26, v27;
    struct s_144a784c0_33 *v28;
    v256_t v34, v35, v36, v49, v50, v51;
    uint128_t v38, v39, v40, v41, v42, v43;
    uint8_t local_a8[32];
    uint8_t local_88[48];

    v1 = *(ptr_u *)&g_14a21b6a0;
    v2 = v1->f0xc_32;
    v3 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)v2 * 0.125f));
    v4 = v3 * a1;
    v5 = v3 + v4;
    v6 = v5 >= v2 ? v2 : v5;
    if (v4 >= v6) {
        return;
    }
    v7 = (uint64_t)a1 << 4;
    v8 = (void *)g_14a172b68 + v7;
    v9 = v4;
    do {
        v10 = (void *)v1->f0x0_64;
        v11 = v9 & 0x1ffff;
        if (((v10 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v11 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b24;
        v12 = (void *)(*(uint64_u *)(v10 + v11 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        if ((uint8_t)sub_1450c1070(v12, 0) == 0) goto continue_b24;
        v13 = (uint32_t)sub_144ec1000(v12);
        if (v13 == 0) goto continue_b24;
        v14 = *(uint32_u *)&g_14a172b58;
        if (v14 != 0) {
            v15 = v12 + 156;
            v16 = *(uint32_u *)v15;
            if ((v16 & 0x1ffff) != 0x1ffff) {
                v17 = v14 - 1;
                v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
                v20 = *(uint64_u *)&g_14a172b60;
                v21 = ((v19 >> 16) ^ v19) & v17;
                v22 = *(uint32_u *)(v20 + (v21 << 4));
                v23 = v22 & 0x1ffff;
                if (((v22 == v16) | (v23 == 0x1ffff)) == 0) {
                    for (;;) {
                        v21 = (uint32_t)(((v21 << 4) + (v20 + 16) - v20) >> 4) & v17;
                        v24 = *(uint32_u *)(v20 + (v21 << 4));
                        v25 = ~v24;
                        v26 = (v25 & 0x1ffff) != 0;
                        if (((v24 != v16) & v26) == 0) {
                            v27 = v26;
                            break;
                        }
                    }
                } else {
                    v27 = v23 != 0x1ffff;
                }
                if (v27 != 0) {
                    v28 = *(ptr_u *)(v20 + (v21 << 4) + 8);
                    v28->f0x4_32 = v13;
                    if (v13 != 4) {
                        v28->f0x22_8 = 0;
                        if (v13 != 2) {
                            v29 = 0;
                        } else {
                            v29 = sub_141fe0690(*(uint32_u *)v15);
                        }
                    } else {
                        v28->f0x22_8 = (uint8_t)sub_144ec4150(*(uint32_u *)v15);
                        v29 = 0;
                    }
                    v28->f0x23_8 = v29;
                    v30 = v7 + (uint64_t)g_14a172b6c;
                    v31 = *(uint32_u *)v30;
                    if (v31 == *(uint32_u *)v8) {
                        sub_1456d7b00(v8, (v31 < 2 ? 1 : v31 >> 1) + v31);
                        v32 = *(uint32_u *)v30;
                    } else {
                        v32 = v31;
                    }
                    v33 = *(ptr_u *)(g_14a172b70 + v7);
                    *(uint32_u *)v30 = v32 + 1;
                    v34 = *(v256_u *)v28;
                    v35 = *(v256_u *)((void *)v28 + 32);
                    v36 = *(v256_u *)((void *)v28 + 48);
                    v37 = (uint64_t)(uint32_t)v32 * 5;
                    v38 = trunc128_256(v36);
                    v39 = extract128_256(v36, 128);
                    v40 = trunc128_256(v35);
                    v41 = extract128_256(v35, 128);
                    v42 = trunc128_256(v34);
                    v43 = extract128_256(v34, 128);
                    goto L_b23;
                }
            }
        }
        *(uint32_u *)local_a8 = 0x1ffff;
        *(uint64_u *)&local_a8[16] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_a8[24] = 0x7f7fffff7f7fffff;
        sub_1435ebdc0(&local_88[4]);
        v44 = v12 + 156;
        *(uint32_u *)local_a8 = *(uint32_u *)v44;
        *(uint32_u *)&local_a8[4] = v13;
        if (v13 != 4) {
            *(uint8_t *)&local_88[2] = 0;
            if (v13 != 2) {
                v45 = 0;
            } else {
                v45 = sub_141fe0690(*(uint32_u *)v44);
            }
        } else {
            *(uint8_t *)&local_88[2] = (uint8_t)sub_144ec4150(*(uint32_u *)v44);
            v45 = 0;
        }
        *(uint8_t *)&local_88[3] = v45;
        v46 = v7 + (uint64_t)g_14a172b6c;
        v47 = *(uint32_u *)v46;
        if (v47 == *(uint32_u *)v8) {
            sub_1456d7b00(v8, (v47 < 2 ? 1 : v47 >> 1) + v47);
            v48 = *(uint32_u *)v46;
        } else {
            v48 = v47;
        }
        v49 = *(v256_u *)local_a8;
        v50 = *(v256_u *)local_88;
        v51 = *(v256_u *)&local_88[16];
        v33 = *(ptr_u *)(g_14a172b70 + v7);
        *(uint32_u *)v46 = v48 + 1;
        v37 = (uint64_t)(uint32_t)v48 * 5;
        v38 = trunc128_256(v51);
        v39 = extract128_256(v51, 128);
        v40 = trunc128_256(v50);
        v41 = extract128_256(v50, 128);
        v42 = trunc128_256(v49);
        v43 = extract128_256(v49, 128);
    L_b23:
        v52 = v33 + (v37 << 4);
        *(v256_u *)(v52 + 48) = concat256_128(v39, v38);
        *(v256_u *)(v52 + 32) = concat256_128(v41, v40);
        *(v256_u *)v52 = concat256_128(v43, v42);
    continue_b24:
        v53 = v9 + 1;
        v9 = v53;
    } while (v9 != v6);
    return;
}
