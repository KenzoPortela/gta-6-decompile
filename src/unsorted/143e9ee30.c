#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9ee30.h"
#include "unsorted/140003340.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140c271f0.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141897770.h"
#include "unsorted/141906b70.h"
#include "unsorted/143338920.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int32_t sub_143e9ee30(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v9, v13, v14, v19, v23, v24, v29, v39, v40;
    struct s_143e9ee30_32 *v2;
    uint64_t v5, v6, v8, v15, v16, v18, v25, v26, v28, v35, v37, v41, v42;
    void *v7, *v10, *v17, *v20, *v27, *v30, *v38;
    struct s_1451a42f0_0 *v11;
    struct s_143e9ee30_33 *v12;
    struct s_1451a42f0_0 *v21;
    struct s_143e9ee30_34 *v22;
    struct s_1451a42f0_0 *v31;
    struct s_143e9ee30_35 *v32;
    uint16_t v33;
    struct s_143e9ee30_36 *v34, *v36;
    struct s_143e9ee30_37 *v43;
    uint64_t local_68;
    uint8_t local_60[17];
    uint32_t local_44;

    sub_144f61e80(&local_44);
    v1 = local_44;
    v2 = (struct s_143e9ee30_32 *)sub_144f61f30(v1);
    local_68 = 0xef046636a254aee4;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xa254aee4;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0xef046636a254aee4) {
            if (v8 != 0) {
                do {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xef046636a254aee4);
            }
        }
        if (v8 != 0) {
            v9 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v9) break;
                v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143e9eefa;
                if (v9 == v3) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b17;
            continue_143e9eefa:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0xef046636a254aee4);
    if (v11 != NULL) {
        sub_140c27880((void *)v2 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v11;
        }
    }
L_b17:
    v12 = (struct s_143e9ee30_33 *)sub_144f61f30(v1);
    local_68 = 0xa931dda3c66227dc;
    v13 = v12->f0x248_32;
    if (v13 != 0) {
        v14 = v13 - 1;
        v15 = v12->f0x250_64;
        v16 = v14 & 0xc66227dc;
        v17 = (void *)(v15 + (v16 << 4));
        v18 = *(uint64_u *)v17;
        if (v18 != 0xa931dda3c66227dc) {
            if (v18 != 0) {
                do {
                    v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v14;
                    v17 = (void *)(v15 + (v16 << 4));
                    v18 = *(uint64_u *)v17;
                } while (v18 != 0 && v18 != 0xa931dda3c66227dc);
            }
        }
        if (v18 != 0) {
            v19 = ((uint64_t)v17 - v15) >> 4;
            for (;;) {
                if (v13 == v19) break;
                v20 = (void *)(v15 + ((uint64_t)v19 << 4));
                if (*(uint64_u *)v20 == 0) goto continue_143e9effb;
                if (v19 == v13) break;
                v21 = *(ptr_u *)(v20 + 8);
                goto L_b34;
            continue_143e9effb:
                v19 = v19 + 1;
            }
        }
    }
    v21 = (struct s_1451a42f0_0 *)sub_140c275f0(v12->f0x270_64, 0xa931dda3c66227dc);
    if (v21 != NULL) {
        sub_140c27880((void *)v12 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v21;
        }
    }
L_b34:
    v22 = (struct s_143e9ee30_34 *)sub_144f61f30(v1);
    local_68 = 0x15d4b7f7c0a91446;
    v23 = v22->f0x248_32;
    if (v23 != 0) {
        v24 = v23 - 1;
        v25 = v22->f0x250_64;
        v26 = v24 & 0xc0a91446;
        v27 = (void *)(v25 + (v26 << 4));
        v28 = *(uint64_u *)v27;
        if (v28 != 0 && v28 != 0x15d4b7f7c0a91446) {
            do {
                v26 = (uint32_t)(((v26 << 4) + (v25 + 16) - v25) >> 4) & v24;
                v27 = (void *)(v25 + (v26 << 4));
                v28 = *(uint64_u *)v27;
            } while (v28 != 0x15d4b7f7c0a91446 && v28 != 0);
        }
        if (v28 != 0) {
            v29 = ((uint64_t)v27 - v25) >> 4;
            for (;;) {
                if (v23 == v29) break;
                v30 = (void *)(v25 + ((uint64_t)v29 << 4));
                if (*(uint64_u *)v30 == 0) goto continue_143e9f0ff;
                if (v29 == v23) break;
                v31 = *(ptr_u *)(v30 + 8);
                goto L_b51;
            continue_143e9f0ff:
                v29 = v29 + 1;
            }
        }
    }
    v31 = (struct s_1451a42f0_0 *)sub_140c275f0(v22->f0x270_64, 0x15d4b7f7c0a91446);
    if (v31 != NULL) {
        sub_140c27880((void *)v22 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v31;
        }
    }
L_b51:
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            sub_141899e20(a2, 0, v11);
            return 0;
        }
    }
    v32 = *(ptr_u *)&g_14abb9aa8;
    if (v32 == NULL) {
        sub_141899e20(a2, 0, v11);
        return 0;
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            sub_141899e20(a2, 0, v11);
            return 0;
        }
    }
    v33 = v32->f0x38_16;
    if (v33 == 0) {
        sub_141899e20(a2, 0, v11);
        return 0;
    }
    v34 = (struct s_143e9ee30_36 *)v32->f0x30_64;
    v35 = v33;
    v36 = v34;
    do {
        v37 = v35 >> 1;
        v38 = (void *)v36 + v37 * 40;
        v39 = *(uint32_u *)v38;
        v35 = v39 >= a1 ? v37 : ~v37 + v35;
        v36 = (struct s_143e9ee30_36 *)(v39 < a1 ? (uint64_t)v38 + 40 : (uint64_t)v36);
    } while ((int64_t)v35 > 0);
    if ((uint64_t)v36 == (uint64_t)v34 + (uint64_t)v33 * 40 || v36->f0x0_32 != a1) {
        sub_141899e20(a2, 0, v11);
        return 0;
    }
    sub_141899e20(a2, v36->f0x20_16, v11);
    v40 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v36->f0x20_16 == 0) {
        return v40;
    }
    v41 = 0;
    v42 = 0;
    do {
        v43 = *(ptr_u *)a2;
        sub_141907000((void *)v43 + v43->f0x10_32 * (uint32_t)v42 + 40, v36->f0x18_64 + v41, v21, v31);
        v42 = v42 + 1;
        v41 = v41 + 48;
    } while (v42 < v36->f0x20_16);
    return v40;
}
