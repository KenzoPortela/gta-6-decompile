#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453883b0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1403283c0.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1406f6b30.h"
#include "unsorted/144da5740.h"
#include "unsorted/144db8ed0.h"

int8_t sub_1453883b0(struct s_1453883b0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v4, *v8, *v12, *v13, *v15, *v29, *v30, *v44, *v45, *v57;
    uint8_t v2;
    uint64_t v3, v9, v10, v16, v17, v19, v25, v26, v27, v31, v32, v34, v36, v37, v38, v40, v41, v49, v50,
        v51, v53, v54, v56;
    bool v5, v58;
    int32_t v6, v11;
    uint32_t v7, v14, v18, v20, v21, v22, v35, v39, v42, v47, v48, v52;
    struct s_1453883b0_33 *v23;
    int64_t v24, v46, v55;
    int16_t v28;
    v256_t v33;
    struct s_1453883b0_32 *v43;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint8_t *)a2;
    v3 = (int32_t)a1->f0x1d8_32;
    local_71 = a3;
    local_68 = (uint64_t)v1;
    a1->f0x1df_8 = v2;
    v4 = v1 + v3 * 96 + 48;
    v5 = a3 != 0;
    if (v5) {
        v6 = a1->f0x1d4_32;
        v7 = a1->f0x14_32;
        v8 = (void *)a1 + 24;
        local_58 = (uint64_t)v8;
        v9 = sub_145388850(v8, v7, v2);
        a1->f0x1d8_32 = v9;
        v10 = sub_144db9850(a1, (int64_t)(int32_t)sub_1406f6b30((uint32_t)v6, (uint32_t)v9), 1, 0);
        a1->f0x0_64 = v10;
        v11 = a1->f0x1d4_32;
        v12 = (void *)((int64_t)(int32_t)a1->f0x1d8_32 * 96 + v10 + ((int64_t)v11 << 2) + 48);
        memcpy(v12, v4 + ((int64_t)v6 << 2), (uint32_t)sub_145388840((uint32_t)v11) & 0x1fff);
        v3 = (int32_t)a1->f0x1d8_32;
        v13 = (void *)a1->f0x0_64;
        v14 = a1->f0x14_32;
        v15 = v13 + v3 * 96 + 48;
        if (v14 == 0) {
            local_60 = v3;
            local_70 = (uint64_t)v13;
            v16 = 0;
            v17 = v3 << 1;
            v4 = v15;
            v18 = 0xffffffff;
        } else {
            v19 = 0;
            v20 = 0;
            v18 = 0xffffffff;
            v21 = 0;
            v16 = 0;
            v22 = v14;
            do {
                local_50 = v19;
                v23 = *(ptr_u *)(v8 + (v19 << 3));
                if ((int16_t)v23->f0x6c_16 < 1) goto continue_b32;
                v24 = 0;
                v25 = 0;
                do {
                    v26 = v23->f0x28_64;
                    v27 = (uint64_t)(uint32_t)(v20 + (uint64_t)v24) << 1;
                    v28 = *(uint16_u *)(v4 + v27);
                    v29 = (void *)(v26 + v25);
                    v30 = v29 + 64;
                    v18 = v18 & *(uint32_u *)v30;
                    v31 = v28 == -1 ? (uint64_t)v29 : (int64_t)v28 * 48 + (uint64_t)v1;
                    v32 = v21;
                    v33 = *(v256_u *)v31;
                    v34 = a1->f0x0_64 + v32 * 48;
                    *(v256_u *)(v34 + 16) = *(v256_u *)(v31 + 16);
                    *(v256_u *)v34 = v33;
                    v35 = *(uint32_u *)v30;
                    if (((v35 >> (*(uint8_t *)a2 & 0x1f)) & 0x4000) != 0) {
                        v36 = ((uint64_t)*(uint32_u *)(v29 + 28) << 32) | v35;
                        v37 = ((v16 + 0x651e95c4d06fbfb1) ^ v36) * 0x9ddfea08eb382d69;
                        v38 = ((v37 >> 47) ^ (v36 ^ v37)) * 0x9ddfea08eb382d69;
                        v21 = v21 + 1;
                        v16 = ((v38 >> 47) ^ v38) * 0x9ddfea08eb382d69;
                    } else {
                        v32 = (v26 & 0xffffffffffff0000) | 0xffff;
                    }
                    *(uint16_u *)(v15 + v27) = v32;
                    v24 = v24 + 1;
                    v25 = v25 + 80;
                } while (v24 < (int16_t)v23->f0x6c_16);
                v22 = a1->f0x14_32;
                v20 = (uint32_t)v24 + v20;
            continue_b32:
                v19 = v19 + 1;
            } while (v19 < v22);
            v3 = (int32_t)a1->f0x1d8_32;
            v13 = (void *)a1->f0x0_64;
            local_60 = v3;
            local_70 = (uint64_t)v13;
            v17 = v3 << 1;
            v4 = v15;
        }
    } else {
        v39 = a1->f0x14_32;
        local_60 = v3;
        v17 = v3 << 1;
        local_48 = v17;
        local_58 = v39;
        if (v39 == 0) {
            local_70 = (uint64_t)v1;
            v16 = 0;
            v18 = 0xffffffff;
            v13 = v1;
        } else {
            v40 = 0;
            v41 = 0;
            v16 = 0;
            v42 = 0;
            v18 = 0xffffffff;
            do {
                v43 = *(ptr_u *)((void *)a1 + (v40 << 3) + 24);
                if ((int16_t)v43->f0x6c_16 < 1) goto continue_b10;
                v44 = (void *)v43->f0x28_64;
                local_50 = v41;
                v45 = v44 + 64;
                v46 = 0;
                do {
                    v47 = *(uint32_u *)v45;
                    v48 = (uint32_t)v41 + (uint64_t)v46;
                    if ((((uint32_t)0x4000 << (v2 & 0x1f)) & v47) != 0) {
                        v49 = ((uint64_t)*(uint32_u *)(v45 - 36) << 32) | v47;
                        v50 = ((v16 + 0x651e95c4d06fbfb1) ^ v49) * 0x9ddfea08eb382d69;
                        v51 = ((v50 >> 47) ^ (v49 ^ v50)) * 0x9ddfea08eb382d69;
                        *(uint16_u *)(v4 + ((uint64_t)v48 << 1)) = v42;
                        v16 = ((v51 >> 47) ^ v51) * 0x9ddfea08eb382d69;
                        v42 = v42 + 1;
                    } else {
                        *(uint16_u *)(v4 + ((uint64_t)v48 << 1)) = 0xffff;
                    }
                    v18 = v18 & v47;
                    v46 = v46 + 1;
                    v45 = v45 + 80;
                } while (v46 < (int16_t)v43->f0x6c_16);
                v41 = (uint32_t)v41 + (uint32_t)v46;
            continue_b10:
                v40 = v40 + 1;
            } while (v40 != v39);
            local_70 = (uint64_t)v1;
            v13 = v1;
        }
    }
    a1->f0x1c0_64 = v16;
    v52 = a1->f0x1d4_32;
    if (v52 != 0) {
        v53 = v17 * 48 + (uint64_t)v13 + ((uint64_t)v52 << 1) + 48;
        v54 = 0;
        do {
            v55 = sub_144da5a50(a1, (uint32_t)v54);
            if ((uint32_t)v55 == -1) {
                v55 = 0xffffffff;
            } else {
                v56 = (int64_t)(int32_t)v55 << 1;
                if (*(uint16_u *)(v4 + v56) != 0xffff) goto continue_b15;
                if ((uint32_t)sub_144da5a50(a1, (uint32_t)v55) == -1) {
                    v55 = (uint32_t)v55;
                } else {
                    v55 = *(uint16_u *)(v53 + v56);
                }
            }
        continue_b15:
            *(uint16_u *)(v53 + (v54 << 1)) = v55;
            v54 = v54 + 1;
        } while (v52 != v54);
    }
    if (v5) {
        sub_140370630(v1);
        v3 = a1->f0x1d8_32;
        v13 = (void *)a1->f0x0_64;
    }
    v57 = v13 + (uint64_t)(uint32_t)v3 * 48;
    *(uint64_u *)v57 = 0;
    *(uint64_u *)(v57 + 8) = 0x3f80000000000000;
    *(uint128_t *)(v57 + 16) = 0;
    *(uint64_u *)(v57 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(v57 + 40) = 0x3f8000003f800000;
    v58 = (~v18 & 0x7c000) != 0;
    a1->f0x1de_8 = (a1->f0x1de_8 & 0xfe) | v58;
    return v58;
}

int32_t sub_145388840(uint64_t a1)
{
    return (uint32_t)((int32_t)(a1 + 31) >> 3) & 0xfffffffc;
}

int32_t sub_145388850(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = v1 + 1;
            v2 = v2 + *(uint16_u *)(*(uint64_u *)(a1 + (v1 << 3)) + ((uint64_t)a3 << 1) + 110);
            if (a2 == v3) {
                return v2;
            }
            v1 = v3;
        }
    }
    return 0;
}
