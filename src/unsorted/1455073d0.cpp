#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455073d0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141169110.h"
#include "unsorted/141285cc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1455073d0(struct s_1455073d0_0 *a1)
{
    struct s_1455073d0_32 *v1, *v56;
    struct s_1455073d0_33 *v2;
    void *v3, *v4, *v11, *v16, *v37, *v39, *v40, *v45, *v51;
    struct s_1455073d0_34 *v5;
    struct class_14618d9a0 *v6;
    uint32_t v7, v9, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v24, v25, v26, v27, v42, v43, v47,
        v48, v49, v50, v52, v53, v54;
    uint8_t v8;
    uint128_t v17, v46;
    uint64_t v23, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v44, v55;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;

    v1 = (struct s_1455073d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 == 0) {
        return;
    }
    v2 = (struct s_1455073d0_33 *)v1->f0x18_64;
    do {
        v3 = (void *)v2->f0x38_64;
        if (v3 == NULL) goto continue_b4;
        if ((uint8_t)VCALL(v3, 2)(v3)   == 0) goto continue_b4;
        v4 = (void *)v2->f0x38_64;
        v5 = (struct s_1455073d0_34 *)VCALL(v4, 5)(v4);
        if (v5->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146ab9148 + 104)) goto continue_b4;
        v6 = (struct class_14618d9a0 *)sub_144f97130(56);
        v6->f0x8_64 = (uint64_t)v2;
        v6->vt = ((struct class_14618d9a0_vtbl *)((void *)&g_14618d9a0));
        v6->f0x10_64 = 0xffffffffffffffff;
        v6->f0x18_32 = 0xffffffff;
        *(uint128_u *)(((char *)((void *)v6)) + 32) = 0;
        v6->f0x2d_64 = 0;
        local_80 = (uint64_t)v6;
        ((struct class_14618d9a0 *)(v6))->vf3();
        v7 = v2->f0x0_32;
        local_84 = v7;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        local_88 = v9;
        local_8c = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        for (;;) {
            v10 = a1->f0x28_32;
            v11 = (void *)a1->f0x30_64;
            if (v10 == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v9;
                for (;;) {
                    v15 = v14 & (v10 - 1);
                    v16 = ((char *)(v11)) + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v17));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v16)) + 16 + (v20 << 4)) != v7) goto continue_145507520;
                            v21 = v10 << 4;
                            v22 = v20 | (v15 << 4);
                            if (v22 == v21) goto continue_b4;
                            v23 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v23 >> 4) * 272 + ((uint32_t)v23 & 0xf)))) goto continue_b4;
                                if (v21 - 1 == (uint32_t)v23) goto continue_b4;
                                v23 = (uint32_t)(v23 + 1);
                            }
                        continue_145507520:
                            v24 = (v19 - 1) & v19;
                            v19 = v24;
                        } while (v19 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v25 != 0) break;
                    v14 = v15 + 1;
                }
                v26 = a1->f0x2c_32;
                if (v26 != v10 * 1392 / 100) break;
                v12 = v26;
                v13 = v10;
            }
            v27 = v12 << 1;
            v28 = mulhi_u64((uint64_t)(v27 < 17 ? 16 : v27) * 100 + 86, 0x2f149902f149903) - 1;
            v29 = (v28 >> 1) | v28;
            v30 = (v29 >> 2) | v29;
            v31 = (v30 >> 4) | v30;
            v32 = (v31 >> 8) | v31;
            v33 = ((v32 >> 16) | v32) + 1;
            v34 = (v33 >> 4) * 272;
            v35 = sub_144d9c140(16, v34);
            a1->f0x30_64 = v35;
            a1->f0x28_32 = (uint32_t)(v33 >> 4);
            v36 = 0;
            do {
                *(uint64_u *)(v35 + v36) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v35 + v36))) + 8) = 0x8080808080808080;
                v36 = v36 + 272;
            } while (v34 != v36);
            if (v13 != 0) {
                v37 = v11;
                do {
                    v38 = 0;
                    do {
                        v39 = ((char *)(v37)) + v38;
                        if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b23;
                        v40 = (void *)a1->f0x30_64;
                        v41 = (uint64_t)v37 + 16 + (v38 << 4);
                        v42 = *(uint32_u *)v41;
                        v43 = a1->f0x28_32 - 1;
                        v44 = (v42 >> 7) & v43;
                        for (;;) {
                            v45 = ((char *)(v40)) + v44 * 272;
                            v46 = *(uint128_t *)v45;
                            v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                            if (v47 != 0) break;
                            v44 = ((uint32_t)v44 + 1) & v43;
                        }
                        v48 = ctz32(v47);
                        *(uint8_t *)(((char *)(v45)) + v48) = (uint8_t)v42 & 0x7f;
                        *(uint128_u *)(((char *)(v45)) + (v48 << 4) + 16) = *(uint128_u *)v41;
                        *(uint8_t *)v39 = 128;
                    continue_b23:
                        v38 = v38 + 1;
                    } while (v38 != 16);
                    v37 = ((char *)(v37)) + 272;
                } while ((uint64_t)v37 != (uint64_t)v13 * 272 + (uint64_t)v11);
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
        }
        v49 = ctz32(v25);
        v50 = (v15 << 4) | v49;
        *(uint8_t *)(((char *)(v16)) + v49) = v8;
        a1->f0x2c_32 = a1->f0x2c_32 + 1;
        v51 = (void *)a1->f0x30_64;
        v52 = a1->f0x28_32 << 4;
        if (v50 != v52) {
            v53 = v50;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) break;
                v54 = v53 + 1;
                if (v52 == v54) {
                    v53 = v52;
                    break;
                }
                v53 = v54;
            }
        } else {
            v53 = v50;
        }
        v55 = ((v53 & 0xf) << 4) + ((uint64_t)v51 + (uint64_t)(v53 >> 4) * 272);
        *(uint32_u *)(v55 + 16) = v7;
        *(ptr_u *)(v55 + 24) = v6;
    continue_b4:
        v56 = (struct s_1455073d0_32 *)a1->f0x0_64;
        v2 = ((struct s_14024c460_32 *)(((char *)((void *)v2)) + 64));
    } while ((uint64_t)v2 != ((uint64_t)v56->f0x14_32 << 6) + v56->f0x18_64);
    return;
}
