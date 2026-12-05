#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b16bd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005970.h"
#include "unsorted/140014c20.h"
#include "unsorted/14031f560.h"
#include "unsorted/14031f740.h"
#include "unsorted/140787a70.h"
#include "unsorted/140b0b460.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/142307a10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1451d9800.h"
#include "unsorted/1451d9a50.h"
#include "unsorted/145841b30.h"

void sub_141b16bd0(void *a1, struct s_141b16bd0_1 *a2)
{
    sub_141b16dd0(((struct s_141b16dd0_0 *)(*(uint64_u *)a1)), a2->f0x8_32, a2);
    sub_141b16c00(a2); return;
}

void sub_141b16c00(void *a1)
{
    struct s_141b16c30_0 *v1;

    if ((uint8_t)sub_1451d9950(a1) != 0) {
        return;
    }
    v1 = (struct s_141b16c30_0 *)VCALL(a1, 6)(a1);
    sub_141b16c30(v1); return;
}

int32_t sub_141b16c30(struct s_141b16c30_0 *a1)
{
    uint64_t rdi;

    if ((uint8_t)sub_144e7f7e0(a1->f0x22_8) == 0) {
        if ((uint8_t)VCALL(a1, 18)(a1)   == 0) {
            sub_142307a50(a1);
            return 0;
        }
    }
    sub_141b16ca0(a1);
    sub_141b16c80(a1, 1);
    return (rdi & 0xffffffffffffff00) | 1;
}

void sub_141b16c80(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 34) = a2;
    if (a2 != 3) {
        *(uint8_t *)(((char *)(a1)) + 35) = 0;
    }
    return;
}

int8_t class_1461a9480::vf18()
{
    sub_1451d9aa0(this);
    return 1;
}

void sub_141b16ca0(struct s_141b16ca0_0 *a1)
{
    struct s_141b16ca0_32 *v1;
    struct s_141b16ca0_33 *v2, *v10;
    uint32_t v3, v4, v9;
    uint64_t v5, v6;
    void *v7, *v8;
    struct s_141b18260_0 *v11;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((uint8_t)VCALL(a1, 27)(a1)   == 0) {
        return;
    }
    v1 = (struct s_141b16ca0_32 *)a1->f0x8_64;
    if (v1->f0x10_64 != 0) {
        return;
    }
    local_4c = a1->f0x18_32;
    sub_145844a30(((struct s_1405f0ff0_0 *)(local_48)), &local_4c);
    v2 = (struct s_141b16ca0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint64_u *)local_48;
    v6 = v5 == 0 ? v5 : v5 + 8;
    v1->f0x10_64 = v6;
    v7 = (void *)(v6 + 24);
    v1->f0x18_64 = *(uint64_u *)&local_48[8];
    sub_1414f55e0(local_48);
    v8 = (void *)((uint8_t)VCALL(v7, 2)(v7, local_48)   != 0 ? v6 - 8 : 0);
    VCALL(a1, 28)(a1, local_48);
    v9 = *(uint32_u *)local_48;
    sub_141b18240(((struct s_141b18240_0 *)(v8)), a1, VCALL(a1, 29)(a1), v9);
    v10 = (struct s_141b16ca0_33 *)v1->f0x18_64;
    v11 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    local_38 = *(uint128_u *)&v1->f0x10_64;
    if (v10 != NULL) {
        v10->f0x8_32 = v10->f0x8_32 + 1;
    }
    sub_141b18260(v11, ((struct s_141b18260_1 *)(&local_38)));
    return;
}

void sub_141b16dd0(struct s_141b16dd0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v71;
    struct s_141b16dd0_32 *v2, *v5, *v11, *v72;
    bool v3;
    uint64_t v4, v6, v9, v10, v13, v26, v28, v36, v37, v53, v55, v63, v64;
    void *v7, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v70;
    uint32_t v8, v12;
    uint128_t v24, v25, v27, v29, v31, v35, v39, v42, v51, v52, v54, v56, v58, v62, v66, v69;
    v256_t v30, v32, v33, v34, v38, v40, v41, v57, v59, v60, v61, v65, v67, v68;

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x4c_8) == 0) {
        return;
    }
    v1 = a1->f0x28_16;
    v2 = (struct s_141b16dd0_32 *)a1->f0x20_64;
    v3 = v1 == 0;
    if (!v3) {
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_141b16dd0_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != ((uint32_t)v1 << 4) + (uint64_t)v2 && v5->f0x0_32 == a2) {
            v9 = v5->f0x8_64;
            if (v9 != 0) {
                if (v9 == (uint64_t)a3) {
                    VCALL(a1, 9)(a1, a3); return;
                }
                return;
            }
        }
    }
    a1->f0x18_8 = 0;
    if (v1 != a1->f0x2a_16) {
        v10 = v1;
        v11 = v2;
    } else {
        v12 = (uint64_t)v1 + 16;
        v11 = (struct s_141b16dd0_32 *)sub_144d9c140(8, v12 << 4);
        if (!v3) {
            v13 = 0;
            do {
                v14 = ((char *)((void *)v11)) + v13;
                if (v14 != NULL) {
                    v15 = ((char *)((void *)v2)) + v13;
                    *(uint32_u *)v14 = *(uint32_u *)v15;
                    *(uint64_u *)(((char *)(v14)) + 8) = *(uint64_u *)(((char *)(v15)) + 8);
                }
                v13 = v13 + 16;
            } while ((uint32_t)v1 << 4 != v13);
        }
        v16 = ((char *)((void *)v11)) + ((uint32_t)v1 << 4);
        v17 = ((char *)(v16)) + 32;
        v18 = ((char *)(v16)) + 48;
        v19 = ((char *)(v16)) + 16;
        v20 = ((char *)(v16)) + 64;
        v21 = ((char *)(v16)) + 80;
        v22 = ((char *)(v16)) + 96;
        v23 = ((char *)(v16)) + 112;
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v19, 0, 2);
        v25 = v_eq64x2(v24, 0);
        v26 = v_truncsats32to16x4(v25);
        v27 = v_eq32x4(v25, v25);
        v28 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v27);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v29 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
        if (((uint8_t)(v28 >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v30 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
        v31 = v_truncsats32to16x8(v_eq64x4(v30, v256(0, 0, 0, 0)));
        v32 = concat256_128(v_truncsats32to16x8(v30), v31);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v27) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v33 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v29);
        v34 = concat256_128(v_truncsats32to16x8(v33), v31);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v27) >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v35 = v_eq64x2(v29, 0);
        v36 = v_truncsats32to16x4(v35);
        v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v_eq32x4(v35, v35));
        if (((uint8_t)(v37 >> 32) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        if (((uint8_t)(v37 >> 48) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        v38 = v_eq64x4(v33, v256(0, 0, 0, 0));
        v39 = v_truncsats32to16x8(v38);
        v40 = concat256_128(v39, v39);
        v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
        v42 = v_eq32x4(trunc128_256(v41), trunc128_256(v41));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v41, 128) ^ v42) >> 32) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v42) >> 48) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        v43 = ((char *)(v16)) + 160;
        v44 = ((char *)(v16)) + 176;
        v45 = ((char *)(v16)) + 128;
        v46 = ((char *)(v16)) + 144;
        v47 = ((char *)(v16)) + 192;
        v48 = ((char *)(v16)) + 208;
        v49 = ((char *)(v16)) + 224;
        v50 = ((char *)(v16)) + 240;
        v51 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2);
        v52 = v_eq64x2(v51, 0);
        v53 = v_truncsats32to16x4(v52);
        v54 = v_eq32x4(v52, v52);
        v55 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v54);
        if (((uint8_t)v55 & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v56 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
        if (((uint8_t)(v55 >> 16) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v51);
        v58 = v_truncsats32to16x8(v_eq64x4(v57, v256(0, 0, 0, 0)));
        v59 = concat256_128(v_truncsats32to16x8(v57), v58);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v54) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v60 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2), v56);
        v61 = concat256_128(v_truncsats32to16x8(v60), v58);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v54) >> 16) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v62 = v_eq64x2(v56, 0);
        v63 = v_truncsats32to16x4(v62);
        v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v_eq32x4(v62, v62));
        if (((uint8_t)(v64 >> 32) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        if (((uint8_t)(v64 >> 48) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v65 = v_eq64x4(v60, v256(0, 0, 0, 0));
        v66 = v_truncsats32to16x8(v65);
        v67 = concat256_128(v66, v66);
        v68 = v_shuffle64x4(v67, v67, 0, 2, 1, 3);
        v69 = v_eq32x4(trunc128_256(v68), trunc128_256(v68));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v68, 128) ^ v69) >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v69) >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x2a_16 = v12;
        a1->f0x20_64 = (uint64_t)v11;
        v10 = a1->f0x28_16;
    }
    a1->f0x28_16 = v10 + 1;
    v70 = ((char *)((void *)v11)) + ((uint32_t)(uint16_t)v10 << 4);
    *(uint32_u *)v70 = a2;
    *(ptr_u *)(((char *)(v70)) + 8) = a3;
    if (a1->f0x18_8 != 0) {
        VCALL(a1, 9)(a1, a3); return;
    }
    v71 = a1->f0x28_16;
    if (v71 != 0) {
        v72 = (struct s_141b16dd0_32 *)a1->f0x20_64;
        sub_142308e20(v72, ((struct s_140b0b460_36 *)(((char *)((void *)v72)) + ((uint32_t)v71 << 4))), v71);
    }
    a1->f0x18_8 = 1;
    VCALL(a1, 9)(a1, a3); return;
}
