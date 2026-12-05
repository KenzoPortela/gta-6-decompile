#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437cbf50.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140868da0.h"
#include "unsorted/1412b3860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de7c70.h"
#include "unsorted/1452247f0.h"

int8_t sub_1437cbf50(struct s_1437cbf50_0 *a1, struct s_1437cbf50_1 *a2)
{
    struct s_1437cbf50_32 *v1;
    uint32_t v2, v3, v7, v29, v30, v31, v36, v44;
    struct s_1437cbf50_33 *v4, *v10, *v11, *v15, *v20, *v21, *v25, *v28, *v33, *v39, *v41, *v43, *v50;
    struct s_1437cbf50_34 *v5, *v16, *v26, *v45;
    struct s_1437cbf50_35 *v6;
    uint64_t v8, v9, v18, v19, v22, v23, v24, v32, v34, v37, v38, v40, v48;
    void *v12, *v27, *v35, *v42;
    uint8_t v13, v14;
    bool v17;
    float v46;
    uint128_t v47, v49;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[64];

    v1 = (struct s_1437cbf50_32 *)a1->f0x0_64;
    v2 = *(uint32_u *)&g_148fe3b50;
    v3 = v1->f0x24_32;
    if (((a2 == NULL) | (v3 >= v2)) != 0) {
        return v3 < v2;
    }
    v4 = (struct s_1437cbf50_33 *)sub_144de7c70(a2->f0x90_32);
    if (v4 == NULL) {
        v5 = (struct s_1437cbf50_34 *)a2->f0xb8_64;
        if (v5 == NULL) {
            return v3 < v2;
        }
        v6 = (struct s_1437cbf50_35 *)a1->f0x8_64;
        v7 = v6->f0x8_32;
        if (v7 == 0) {
            if ((v5->f0xa4_8 & 0x10) != 0) {
                return v3 < v2;
            }
        } else {
            v8 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
            v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
            v10 = (struct s_1437cbf50_33 *)v6->f0x0_64;
            v11 = (void *)v10 + ((uint64_t)((v7 - 1) & ((uint32_t)(v9 >> 33) ^ (uint32_t)v9)) << 3);
            v12 = (void *)v11->f0x0_64;
            v13 = v12 == NULL;
            v14 = v13;
            if (((v12 == v5) | v13) == 0) {
                do {
                    v15 = (void *)v11 + 8;
                    v11 = (uint64_t)v15 == (uint64_t)v10 + ((uint64_t)v7 << 3) ? v10 : v15;
                    v16 = (struct s_1437cbf50_34 *)v11->f0x0_64;
                    v17 = v16 == NULL;
                    v14 = v17;
                } while (!v17 && v16 != v5);
            }
            if (v14 == 0 || (v5->f0xa4_8 & 0x10) != 0) {
                return v3 < v2;
            }
            if (v7 != 0) {
                v18 = v7;
                goto L_b18;
            }
        }
        v19 = v6->f0x0_64;
        v20 = (struct s_1437cbf50_33 *)sub_144d9c140(8, 256);
        v6->f0x0_64 = (uint64_t)v20;
        if (v20 != NULL) {
            *(v256_u *)((void *)v20 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v20 = v256(0, 0, 0, 0);
        }
        v6->f0x8_64 = 32;
        if (v19 != 0) {
            sub_144d9c130(v19);
            v18 = v6->f0x8_32;
        } else {
            v18 = 32;
        }
    L_b18:
        v21 = (struct s_1437cbf50_33 *)v6->f0x0_64;
        v22 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = (v23 >> 33) ^ v23;
        v25 = (void *)v21 + ((uint64_t)((uint32_t)(v18 - 1) & (uint32_t)v24) << 3);
        v26 = (struct s_1437cbf50_34 *)v25->f0x0_64;
        while (v26 != v5) {
            v27 = (void *)v21 + ((uint64_t)(uint32_t)v18 << 3);
            while (v26 != NULL) {
                v28 = (void *)v25 + 8;
                v25 = v28 == v27 ? v21 : v28;
                v26 = (struct s_1437cbf50_34 *)v25->f0x0_64;
                if (v26 == v5) goto L_b47;
            }
            v29 = v6->f0xc_32;
            v30 = v29 + 1;
            if (v30 * 100 <= (uint32_t)v18 * 75) {
                v6->f0xc_32 = v30;
                v25->f0x0_64 = (uint64_t)v5;
                goto L_b47;
            }
            local_e8 = (uint64_t)v27;
            local_100 = (uint64_t)v21;
            local_f8 = v24;
            if ((uint32_t)v18 == 0) {
                v18 = 0;
            } else {
                v31 = (uint32_t)((v18 << 1) - 1) < 31 ? 32 : (uint32_t)v18 << 1;
                if (v31 == 0) {
                    *(uint128_u *)v6 = 0;
                } else {
                    v32 = (uint64_t)v31 << 3;
                    local_f0 = v31;
                    local_e0 = v32;
                    v33 = (struct s_1437cbf50_33 *)sub_144d9c140(8, v32);
                    v6->f0x0_64 = (uint64_t)v33;
                    do {
                        if (v33 != NULL) {
                            v33->f0x0_64 = 0;
                        }
                        v34 = local_e0;
                        local_e0 = v34 - 8;
                        v33 = (void *)v33 + 8;
                    } while (v34 != 8);
                    v6->f0xc_32 = 0;
                    v6->f0x8_32 = v31;
                    if (v29 != 0) {
                        v35 = (void *)local_100;
                        v36 = 0;
                        do {
                            v37 = *(uint64_u *)v35;
                            if (v37 == 0) goto continue_b38;
                            v38 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd;
                            v39 = (struct s_1437cbf50_33 *)v6->f0x0_64;
                            v40 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                            v41 = (void *)v39 + ((uint64_t)(((uint32_t)(v40 >> 33) ^ (uint32_t)v40) & (v31 - 1)) << 3);
                            v42 = (void *)v39 + (local_f0 << 3);
                            while (v41->f0x0_64 != 0) {
                                v43 = (void *)v41 + 8;
                                v41 = v43 == v42 ? v39 : v43;
                            }
                            v44 = v36 + 1;
                            v41->f0x0_64 = v37;
                            v6->f0xc_32 = v44;
                            v36 = v44;
                        continue_b38:
                            v35 = v35 + 8;
                        } while ((uint64_t)v35 != local_e8);
                    }
                }
                if (local_100 == 0) {
                    v18 = v31;
                } else {
                    sub_144d9c130(local_100);
                    v18 = v6->f0x8_32;
                }
            }
            v24 = local_f8;
            v21 = (struct s_1437cbf50_33 *)v6->f0x0_64;
            v25 = (void *)v21 + ((uint64_t)((uint32_t)(v18 - 1) & (uint32_t)v24) << 3);
            v26 = (struct s_1437cbf50_34 *)v25->f0x0_64;
        }
    L_b47:
        v45 = (struct s_1437cbf50_34 *)a2->f0xb8_64;
        v46 = v45->f0xc_f32;
        local_d8 = *(uint128_t *)v45;
        sub_14060d1c0(local_98, &local_d8);
        v47 = (uint128_t)as_u32(v46 + *(float_u *)&g_148fe3b58);
        *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        sub_1412b3ec0(v1, local_98, local_c8, v47);
    } else {
        sub_145224aa0(local_98, v4);
        v48 = sub_144de7c70(a2->f0x90_32);
        v49 = *(uint128_t *)(v48 + 96);
        *(v256_u *)local_c8 = *(v256_u *)(v48 + 64);
        *(uint128_t *)&local_c8[32] = v49;
        v50 = (struct s_1437cbf50_33 *)sub_1412b3ec0(v1, local_98, local_c8, 0.0);
        if (v50 != NULL) {
            v50->f0x24_16 = 257;
        }
    }
    return v3 < v2;
}
