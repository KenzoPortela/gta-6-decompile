#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be5c80.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140adf130.h"
#include "unsorted/14116f000.h"
#include "unsorted/142080c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145da9d00.h"
#include "unsorted/145efaeb0.h"

int32_t sub_143be5c80(struct s_143be5c80_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    bool v1;
    struct s_143be5c80_32 *v2, *v17, *v24, *v25, *v28, *v31, *v38, *v43, *v47, *v53;
    uint64_t v3, v4, v5, v18, v19, v20, v21, v23, v27, v30, v32, v33, v34, v39, v40, v41, v44, v45, v46,
        v48, v49, v50, v54, v55, v56;
    uint32_t v6, v7, v10, v29, v35, v52;
    uint128_t v8, v9, v36, v42;
    v256_t v11, v12, v13, v14, v15, v16;
    uint16_t v22;
    void *v26, *v51;
    struct s_143be5c80_36 *v37;
    uint128_t local_e08;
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

    *(uint64_u *)a3 = 0;
    v1 = (uint8_t)a4 == 0;
    if (v1) {
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v2 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = a1->f0x78_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < a1->f0x94_16);
            }
        }
    } else {
        v6 = a1->f0x98_32;
        if (v6 - 3 <= 1) {
            v7 = v6;
            goto L_b18;
        }
    }
    v8 = *(uint128_t *)a2;
    v9 = a1->f0x13c_32;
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
        v10 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v10 != 0) {
            if (v10 >= 257) {
                *(uint32_u *)&local_8c8[32] = v10;
            }
            memcpy(local_8a0, local_d90, (uint64_t)v10 << 2);
            *(uint32_u *)&local_8c8[36] = v10;
        }
        v11 = *(v256_u *)&local_d90[1024];
        v12 = *(v256_u *)&local_d90[1101];
        v13 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v14 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v12;
        *(v256_u *)&local_8a0[1088] = v13;
        *(v256_u *)&local_8a0[1024] = v11;
        v15 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v14;
        v16 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v15;
        *(v256_u *)&local_428[48] = v16;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = (void *)a1 + 120;
    if (a1->f0x98_32 == 3) {
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v17 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v17 == NULL) goto L_b63;
        memset(v17, 0, (uint32_t)a1->f0x94_16 << 6);
        if (a1->f0x94_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0x78_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0x94_16);
        }
    }
    v21 = a1->f0x78_64;
    if (v21 == 0) {
    L_b63:
        sub_144ec6720();
        v22 = a1->f0x94_16;
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_143be5c80_32 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = v24;
            do {
                *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = (void *)v25 + 64;
            } while ((uint64_t)v25 != (uint64_t)v24 + v23);
        }
        a1->f0x78_64 = (uint64_t)v24;
        sub_144ec6670();
        a1->f0x9c_8 = 1;
        v21 = a1->f0x78_64;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v21, a1->f0x94_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = (void *)a1 + 120;
    v26 = (void *)sub_144febb80(local_8c8);
    local_de8 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v8);
    local_dd8 = v8;
    sub_1451ae4b0(v26, &local_dd8, &local_de8);
    sub_144f64030(local_8c8, a1->f0x8_64 & 0xfffffffffffffff0, 0);
    *(uint64_u *)&local_8a0[1096] = 8324;
    *(uint64_u *)local_db8 = 0;
    *(ptr_u *)&local_db8[8] = (void *)sub_142080c00;
    sub_1451ae490(local_8c8, local_db8);
    sub_1400d0610(local_8c8, (uint8_t)a4);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v27 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    v7 = a1->f0x98_32;
L_b18:
    if (!v1 && v7 != 4) {
        return 0;
    }
    v28 = (struct s_143be5c80_32 *)a1->f0x78_64;
    v29 = v28->f0x20_32;
    v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
    if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16) || *(uint64_u *)v30 == 0) {
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v31 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v31 == NULL) {
            return 5;
        }
        memset(v31, 0, (uint32_t)a1->f0x94_16 << 6);
        if (a1->f0x94_16 != 0) {
            v32 = 0;
            v33 = 42;
            do {
                v32 = v32 + 1;
                v34 = a1->f0x78_64 + v33;
                *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                *(uint8_t *)v34 = 0;
                *(uint16_u *)(v34 - 2) = 0xffff;
                v33 = v33 + 64;
            } while (v32 < a1->f0x94_16);
        }
        v35 = 5;
    } else {
        v36 = *(uint128_t *)v28;
        v37 = (struct s_143be5c80_36 *)sub_14540d1f0(v29);
        *(ptr_u *)a3 = v37;
        if (v37 != NULL) {
            if (((uint32_t)28 >> (v37->f0x30_32 & 0x1f)) & 1) goto L_b24;
            *(uint64_u *)a3 = 0;
        }
        if ((v28->f0xc_8 & 0x20) != 0) {
            sub_144e71130(a1->f0x90_32);
            a1->f0x96_16 = 0;
            a1->f0x98_32 = 0;
            v38 = (struct s_143be5c80_32 *)a1->f0x78_64;
            if (v38 == NULL) {
                return 3;
            }
            memset(v38, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 == 0) {
                return 3;
            }
            v39 = 0;
            v40 = 42;
            for (;;) {
                v39 = v39 + 1;
                v41 = a1->f0x78_64 + v40;
                *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                *(uint8_t *)v41 = 0;
                *(uint16_u *)(v41 - 2) = 0xffff;
                if (v39 >= a1->f0x94_16) {
                    return 3;
                }
                v40 = v40 + 64;
            }
        }
        v42 = *(uint128_t *)((void *)a1 + 368);
        local_e08 = *(uint128_t *)((void *)v28 + 16);
        local_df8 = v42;
        if ((uint8_t)sub_145efaeb0(&local_df8, &local_e08) == 0) {
            sub_144e71130(a1->f0x90_32);
            a1->f0x96_16 = 0;
            a1->f0x98_32 = 0;
            v43 = (struct s_143be5c80_32 *)a1->f0x78_64;
            if (v43 == NULL) {
                return 3;
            }
            memset(v43, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 == 0) {
                return 3;
            }
            v44 = 0;
            v45 = 42;
            for (;;) {
                v44 = v44 + 1;
                v46 = a1->f0x78_64 + v45;
                *(uint64_u *)(v46 - 10) = 0xffffffff00000000;
                *(uint8_t *)v46 = 0;
                *(uint16_u *)(v46 - 2) = 0xffff;
                if (v44 >= a1->f0x94_16) {
                    return 3;
                }
                v45 = v45 + 64;
            }
        }
        local_dc8 = v36;
        if ((uint8_t)sub_145da9d00(a1, &local_dc8) != 0) {
            sub_144e71130(a1->f0x90_32);
            a1->f0x96_16 = 0;
            a1->f0x98_32 = 0;
            v47 = (struct s_143be5c80_32 *)a1->f0x78_64;
            if (v47 == NULL) {
                return 4;
            }
            memset(v47, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 != 0) {
                v48 = 0;
                v49 = 42;
                do {
                    v48 = v48 + 1;
                    v50 = a1->f0x78_64 + v49;
                    *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v50 = 0;
                    *(uint16_u *)(v50 - 2) = 0xffff;
                    v49 = v49 + 64;
                } while (v48 < a1->f0x94_16);
            }
            return 4;
        }
    L_b24:
        v51 = (void *)a5;
        if (v51 != NULL) {
            *(uint128_t *)v51 = v36;
        }
        v52 = (uint32_t)(uint8_t)sub_14116f000(*(uint64_u *)a3) + 1;
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v53 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v53 == NULL) {
            return v52;
        }
        memset(v53, 0, (uint32_t)a1->f0x94_16 << 6);
        if (a1->f0x94_16 != 0) {
            v54 = 0;
            v55 = 42;
            do {
                v54 = v54 + 1;
                v56 = a1->f0x78_64 + v55;
                *(uint64_u *)(v56 - 10) = 0xffffffff00000000;
                *(uint8_t *)v56 = 0;
                *(uint16_u *)(v56 - 2) = 0xffff;
                v55 = v55 + 64;
            } while (v54 < a1->f0x94_16);
            return v52;
        }
        v35 = v52;
    }
    return v35;
}
