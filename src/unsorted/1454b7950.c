#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b7950.h"
#include "unsorted/140003c30.h"
#include "unsorted/140077680.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14025f410.h"
#include "unsorted/140cee000.h"
#include "unsorted/1412bd5e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451adff0.h"

void sub_1454b7950(struct s_1454b7950_0 *a1)
{
    uint64_t v1, v10, v12, v29, v31, v35, v36, v37, v38;
    void *v2, *v17, *v28;
    uint32_t v3, v7, v15, v20, v21, v40;
    struct s_1454b7950_32 *v4;
    struct s_1454b7950_33 *v5;
    struct s_1454b7950_34 *v6;
    struct s_1454b7950_41 *v8;
    int32_t v9;
    struct s_1454b7950_42 *v11;
    struct s_1454b7950_35 *v13;
    struct s_1454b7950_36 *v14;
    uint128_t v16, v18, v19;
    v256_t v22, v23, v24, v25, v26, v27;
    uint16_t v30;
    struct s_1454b7950_40 *v32, *v33, *v34, *v39;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1454b7950_32 *)sub_144f855e0(v3);
    if (v4 == NULL || v4->f0x1e0_8 != 14) {
        v5 = (struct s_1454b7950_33 *)sub_144eb34d0(v3);
        if (v5 != NULL && (v5->f0x10_8 & 2) != 0) {
            return;
        }
        v6 = (struct s_1454b7950_34 *)sub_144da0df0(v3);
        if (v6 == NULL) {
            v7 = v3;
        } else if ((v6->f0x28_8 & 6) == 0) {
            v8 = (struct s_1454b7950_41 *)sub_14515d910(v3);
            if (v8 == NULL) {
                v7 = v3;
            } else {
                v9 = v8->f0x94_32;
                if (v9 < 1) {
                    v7 = v3;
                } else {
                    v10 = 0;
                    do {
                        v11 = *(ptr_u *)(v8->f0x98_64 + (v10 << 3));
                        if (v11 == NULL) goto continue_b39;
                        if ((uint8_t)sub_144fbcfc0(v11->f0xa0_32, v11->f0x110_64, 0) != 0) {
                            v12 = v11->f0x128_64;
                            a1->f0x68_64 = v12;
                            return;
                        }
                    continue_b39:
                        v10 = v10 + 1;
                    } while ((uint32_t)v9 != v10);
                    v7 = *(uint32_u *)v2;
                }
            }
        } else {
            v7 = v3;
        }
        v13 = (struct s_1454b7950_35 *)sub_144e24670(v7);
        if (v13 != NULL) {
            v14 = (struct s_1454b7950_36 *)v13->f0x700_64;
            if ((int32_t)v14->f0x15f0_32 >= 1 && v14->f0x1640_32 == 0) {
                v12 = (uint32_t)sub_140cee000(*(uint32_u *)((void *)v14 + (int64_t)(int32_t)v14->f0x15f4_32 * 160 + 168));
                a1->f0x68_64 = v12;
                return;
            }
        }
        v15 = a1->f0xb0_32;
        if (v15 == 3) {
            return;
        }
        local_dc8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_dc8, &local_df8);
        v16 = local_df8;
        v17 = (void *)a1 + 128;
        v18 = v_fsub32x4(v16, *(uint128_u *)v17);
        v19 = v_fmul32x4(v18, v18);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 1.0f)) {
            v20 = v15;
        } else {
            *(uint128_t *)v17 = local_df8;
            *(uint32_u *)&local_428[368] = 0;
            *(uint128_u *)&local_428[376] = 0;
            *(ptr_u *)&local_428[392] = local_298;
            *(uint32_u *)&local_428[384] = 6;
            *(uint64_u *)&local_298[48] = 128;
            *(uint32_u *)&local_298[568] = 0;
            sub_1451ae520(local_db8);
            if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
                memcpy(local_8c8, local_db8, 1264);
            } else {
                v21 = *(uint32_u *)&local_db8[36];
                *(v256_u *)local_8c8 = *(v256_u *)local_db8;
                *(uint64_u *)&local_8c8[32] = 256;
                if (v21 != 0) {
                    if (v21 >= 257) {
                        *(uint32_u *)&local_8c8[32] = v21;
                    }
                    memcpy(local_8a0, local_d90, (uint64_t)v21 << 2);
                    *(uint32_u *)&local_8c8[36] = v21;
                }
                v22 = *(v256_u *)&local_d90[1024];
                v23 = *(v256_u *)&local_d90[1101];
                v24 = *(v256_u *)&local_d90[1088];
                *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
                v25 = *(v256_u *)&local_d90[1144];
                *(v256_u *)&local_8a0[1101] = v23;
                *(v256_u *)&local_8a0[1088] = v24;
                *(v256_u *)&local_8a0[1024] = v22;
                v26 = *(v256_u *)&local_d90[1176];
                *(v256_u *)local_428 = v25;
                v27 = *(v256_u *)&local_d90[1192];
                *(v256_u *)&local_428[32] = v26;
                *(v256_u *)&local_428[48] = v27;
            }
            *(ptr_u *)local_8c8 = local_428;
            v28 = (void *)sub_144febb80(local_8c8);
            local_de8 = v_fadd32x4(v16, u128(0xc0a00000, 0x0));
            local_dd8 = v16;
            sub_1451ae4b0(v28, &local_dd8, &local_de8);
            *(uint64_u *)&local_8a0[1096] = 4;
            *(uint8_t *)&local_8a0[1124] = 14;
            *(ptr_u *)&local_428[376] = (void *)a1 + 144;
            if (a1->f0xb0_32 == 3) {
                sub_144e710b0((void *)a1 + 144);
            }
            v29 = a1->f0x90_64;
            if (v29 == 0) {
                sub_144ec6720();
                v30 = a1->f0xac_16;
                v31 = (uint32_t)v30 << 6;
                v32 = (struct s_1454b7950_40 *)sub_144f97130(v31);
                if (v30 != 0 && v32 != NULL) {
                    v33 = v32;
                    do {
                        *(v256_u *)((void *)v33 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v33 = v256(0, 0, 0, 0);
                        v33->f0x20_64 = 0xffffffff00000000;
                        v33->f0x28_16 = 0xffff;
                        v33 = (void *)v33 + 64;
                    } while ((uint64_t)v33 != (uint64_t)v32 + v31);
                }
                a1->f0x90_64 = (uint64_t)v32;
                sub_144ec6670();
                a1->f0xb4_8 = 1;
                v29 = a1->f0x90_64;
            }
            sub_144f65500(*(uint64_u *)local_8c8, v29, a1->f0xac_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = (void *)a1 + 144;
            sub_144e71130(a1->f0xa8_32);
            a1->f0xae_16 = 0;
            a1->f0xb0_32 = 0;
            v34 = (struct s_1454b7950_40 *)a1->f0x90_64;
            if (v34 != NULL) {
                memset(v34, 0, (uint32_t)a1->f0xac_16 << 6);
                if (a1->f0xac_16 != 0) {
                    v35 = 0;
                    v36 = 42;
                    do {
                        v35 = v35 + 1;
                        v37 = a1->f0x90_64 + v36;
                        *(uint64_u *)(v37 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v37 = 0;
                        *(uint16_u *)(v37 - 2) = 0xffff;
                        v36 = v36 + 64;
                    } while (v35 < a1->f0xac_16);
                }
            }
            sub_1400d0610(local_8c8, 1);
            *(uint64_u *)&local_298[48] = 128;
            *(uint32_u *)&local_428[388] = 0;
            v38 = *(uint64_u *)&local_428[392];
            if ((uint64_t)local_298 != v38 && v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint32_u *)&local_428[384] = 6;
            *(uint64_u *)&local_428[392] = 0;
            sub_144f67c80(local_8c8);
            v20 = a1->f0xb0_32;
        }
        if (v20 != 4 || a1->f0xae_16 == 0) {
            return;
        }
        v39 = (struct s_1454b7950_40 *)a1->f0x90_64;
        v40 = v39->f0x1c_32;
        if ((v39->f0xc_32 & v40) == -1) {
            return;
        }
        v12 = (uint16_t)v40;
    } else {
        v12 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
    }
    a1->f0x68_64 = v12;
    return;
}
