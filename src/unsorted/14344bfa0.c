#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14344bfa0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14343ae30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

uint64_t sub_14344bfa0(struct s_14344bfa0_0 *a1, int32_t a2)
{
    struct s_14344bfa0_32 *v1;
    uint16_t v2, v4, v48;
    uint64_t v3, v7, v8, v11, v17, v18, v21, v25, v26, v29, v30, v49, v50, v54, v55;
    void *v5, *v6, *v9, *v12, *v13, *v14, *v16, *v19, *v20, *v22, *v27, *v28, *v31, *v32, *v33, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v51, *v52, *v53, *v56;
    int64_t v10;
    uint32_t v15, v23, v24;
    uint8_t v34;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_e1[154];

    if (a1->f0x20_64 != 0) {
        v1 = (struct s_14344bfa0_32 *)sub_1453b9a20((void *)a1 + 8);
        if (v1 != NULL) {
            v2 = a1->f0x18_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, v1->f0x1798_64, *(uint32_u *)(a1->f0x10_64 + (v3 << 2)), a1->f0x20_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x18_16 = 0;
    v4 = a1->f0x40_16;
    if (a1->f0x30_8 == 0) {
        if (v4 == 0) goto L_b23;
        v5 = (void *)a1->f0x38_64;
        v6 = v5;
        v7 = 0;
        while (*(uint32_u *)v6 != (uint32_t)a2) {
            v7 = v7 + 1;
            if (v4 == v7) goto L_b23;
            v6 = v6 + 192;
        }
    } else {
        if (v4 == 0) goto L_b23;
        v5 = (void *)a1->f0x38_64;
        v8 = v4;
        v9 = v5;
        v10 = v4;
        do {
            v11 = v8 >> 1;
            v12 = v9 + ((v11 + (v8 & 0xfffffffffffffffe)) << 6);
            if (*(int32_u *)v12 >= a2) {
                v8 = v11;
            } else {
                v8 = ~v11 + v10;
                v9 = v12 + 192;
            }
            v10 = v8;
        } while (v10 > 0);
        if ((uint64_t)v9 == ((uint32_t)((uint64_t)v4 * 3) << 6) + (uint64_t)v5 || *(uint32_u *)v9 != (uint32_t)a2) goto L_b23;
        v7 = ((uint64_t)v9 - (uint64_t)v5) / 192;
    }
    if ((uint32_t)v7 != -1) {
        v13 = v5 + (uint64_t)(uint32_t)v7 * 192;
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        local_f8 = 0;
        *(uint128_u *)&local_e1[129] = 0;
        *(uint64_u *)&local_e1[145] = 0;
        *(uint8_t *)&local_e1[153] = 3;
        *(uint32_u *)v14 = 0;
        if ((void *)&local_f8 == v14) {
            *(uint8_t *)(v13 + 184) = 3;
        } else {
            v16 = v13 + 176;
            v17 = *(uint64_u *)v16;
            if (v17 == 0) {
                v18 = 0;
            } else {
                v19 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                ((fn_t)v17)(v19, v17, &local_f8);
                v18 = *(uint64_u *)&local_e1[137];
                if (v18 != 0) {
                    ((fn_t)v18)(v19, (uint64_t)local_e1 & 0xfffffffffffffff0);
                }
            }
            *(uint64_u *)(v13 + 160) = *(uint64_u *)&local_e1[129];
            *(uint64_u *)(v13 + 168) = v18;
            v5 = *(ptr_u *)&local_e1[145];
            *(ptr_u *)v16 = v5;
            *(uint8_t *)(v13 + 184) = *(uint8_t *)&local_e1[153];
            if (v5 != NULL) {
                v5 = (void *)((fn_t)v5)((uint64_t)local_e1 & 0xfffffffffffffff0);
            }
        }
        *(uint32_u *)v14 = v15;
        return (uint64_t)v5;
    }
L_b23:
    local_f8 = 0;
    *(uint64_u *)&local_e1[145] = 0;
    *(uint128_u *)&local_e1[129] = 0;
    *(uint8_t *)&local_e1[153] = 3;
    a1->f0x30_8 = 0;
    v20 = (void *)a1->f0x38_64;
    if (v4 != a1->f0x42_16) {
        v21 = v4;
        v22 = v20;
        v23 = a2;
    } else {
        v24 = (uint64_t)v4 + 16;
        local_104 = a2;
        local_100 = v4;
        local_108 = v24;
        v22 = (void *)sub_144d9c140(8, (uint64_t)(v24 << 6) * 3);
        if (v4 != 0) {
            v25 = (uint64_t)((uint32_t)local_100 << 6) * 3;
            v26 = 0;
            do {
                v27 = v22 + v26;
                if (v27 == NULL) goto continue_b30;
                v28 = v20 + v26;
                *(uint32_u *)v27 = *(uint32_u *)v28;
                *(uint32_u *)(v27 + 8) = *(uint32_u *)(v28 + 8);
                v29 = *(uint64_u *)(v28 + 168);
                if (v29 != 0) {
                    ((fn_t)v29)(((uint64_t)v22 + 31 + v26) & 0xfffffffffffffff0, ((uint64_t)v20 + 31 + v26) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v27 + 160) = *(uint64_u *)(v28 + 160);
                *(uint64_u *)(v27 + 168) = v29;
                *(uint64_u *)(v27 + 176) = *(uint64_u *)(v28 + 176);
                *(uint8_t *)(v27 + 184) = *(uint8_t *)(v28 + 184);
            continue_b30:
                v26 = v26 + 192;
            } while (v25 != v26);
        }
        v30 = ((uint32_t)(local_100 * 3) << 6) + (uint64_t)v22;
        if (v22 != NULL) {
            *(uint32_u *)(v30 + 8) = 0;
            *(uint64_u *)(v30 + 176) = 0;
            *(uint128_u *)(v30 + 160) = 0;
            v31 = (void *)(v30 + 184);
            *(uint8_t *)v31 = (*(uint8_t *)v31 & 0xf8) + 1;
        }
        v23 = local_104;
        *(uint32_u *)(v30 + 200) = 0;
        *(uint128_u *)(v30 + 352) = 0;
        *(uint64_u *)(v30 + 368) = 0;
        v32 = (void *)(v30 + 376);
        v33 = (void *)(v30 + 568);
        v34 = (*(uint8_t *)v33 & 0xf8) + 1;
        *(uint8_t *)v32 = (*(uint8_t *)v32 & 0xf8) + 1;
        *(uint32_u *)(v30 + 392) = 0;
        *(uint128_u *)(v30 + 544) = 0;
        *(uint64_u *)(v30 + 560) = 0;
        *(uint8_t *)v33 = v34;
        *(uint32_u *)(v30 + 584) = 0;
        *(uint128_u *)(v30 + 736) = 0;
        *(uint64_u *)(v30 + 752) = 0;
        v35 = (void *)(v30 + 760);
        *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xf8) + 1;
        *(uint32_u *)(v30 + 776) = 0;
        *(uint128_u *)(v30 + 928) = 0;
        *(uint64_u *)(v30 + 944) = 0;
        v36 = (void *)(v30 + 952);
        *(uint8_t *)v36 = (*(uint8_t *)v36 & 0xf8) + 1;
        *(uint32_u *)(v30 + 968) = 0;
        *(uint64_u *)(v30 + 1136) = 0;
        *(uint128_u *)(v30 + 1120) = 0;
        v37 = (void *)(v30 + 1144);
        *(uint8_t *)v37 = (*(uint8_t *)v37 & 0xf8) + 1;
        *(uint32_u *)(v30 + 1160) = 0;
        *(uint64_u *)(v30 + 1328) = 0;
        *(uint128_u *)(v30 + 1312) = 0;
        v38 = (void *)(v30 + 1336);
        *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xf8) + 1;
        *(uint32_u *)(v30 + 1352) = 0;
        *(uint64_u *)(v30 + 1520) = 0;
        *(uint128_u *)(v30 + 1504) = 0;
        v39 = (void *)(v30 + 1528);
        *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xf8) + 1;
        *(uint32_u *)(v30 + 1544) = 0;
        *(uint64_u *)(v30 + 1712) = 0;
        *(uint128_u *)(v30 + 1696) = 0;
        v40 = (void *)(v30 + 1720);
        *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xf8) + 1;
        *(uint32_u *)(v30 + 1736) = 0;
        *(uint64_u *)(v30 + 1904) = 0;
        *(uint128_u *)(v30 + 1888) = 0;
        v41 = (void *)(v30 + 1912);
        *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xf8) + 1;
        *(uint32_u *)(v30 + 1928) = 0;
        *(uint64_u *)(v30 + 2096) = 0;
        *(uint128_u *)(v30 + 2080) = 0;
        v42 = (void *)(v30 + 2104);
        *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xf8) + 1;
        *(uint32_u *)(v30 + 2120) = 0;
        *(uint64_u *)(v30 + 2288) = 0;
        *(uint128_u *)(v30 + 2272) = 0;
        v43 = (void *)(v30 + 2296);
        *(uint8_t *)v43 = (*(uint8_t *)v43 & 0xf8) + 1;
        *(uint32_u *)(v30 + 2312) = 0;
        *(uint64_u *)(v30 + 2480) = 0;
        *(uint128_u *)(v30 + 2464) = 0;
        v44 = (void *)(v30 + 2488);
        *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xf8) + 1;
        *(uint32_u *)(v30 + 2504) = 0;
        *(uint64_u *)(v30 + 2672) = 0;
        *(uint128_u *)(v30 + 2656) = 0;
        v45 = (void *)(v30 + 2680);
        *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xf8) + 1;
        *(uint32_u *)(v30 + 2696) = 0;
        *(uint64_u *)(v30 + 2864) = 0;
        *(uint128_u *)(v30 + 2848) = 0;
        v46 = (void *)(v30 + 2872);
        *(uint8_t *)v46 = (*(uint8_t *)v46 & 0xf8) + 1;
        *(uint32_u *)(v30 + 2888) = 0;
        *(uint64_u *)(v30 + 3056) = 0;
        *(uint128_u *)(v30 + 3040) = 0;
        v47 = (void *)(v30 + 3064);
        *(uint8_t *)v47 = (*(uint8_t *)v47 & 0xf8) + 1;
        v48 = a1->f0x42_16;
        if (v48 != 0) {
            v49 = 0;
            do {
                v50 = *(uint64_u *)(v20 + v49 + 176);
                if (v50 != 0) {
                    ((fn_t)v50)(((uint64_t)v20 + 31 + v49) & 0xfffffffffffffff0);
                }
                v49 = v49 + 192;
            } while ((uint64_t)((uint32_t)v48 << 6) * 3 != v49);
        }
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        a1->f0x42_16 = local_108;
        a1->f0x38_64 = (uint64_t)v22;
        v21 = a1->f0x40_16;
    }
    a1->f0x40_16 = v21 + 1;
    v5 = (void *)(uint64_t)((uint32_t)((uint64_t)(uint16_t)v21 * 3) << 6);
    v51 = v22 + (uint64_t)v5;
    v52 = v51 + 8;
    *(uint32_u *)v51 = v23;
    *(uint32_u *)v52 = 0;
    if ((void *)v52 == &local_f8) {
        *(uint8_t *)(v51 + 184) = 3;
        return (uint64_t)v5;
    }
    v53 = v51 + 176;
    v54 = *(uint64_u *)v53;
    if (v54 == 0) {
        v55 = 0;
    } else {
        v56 = (void *)(((uint64_t)v51 + 31) & 0xfffffffffffffff0);
        ((fn_t)v54)(v56);
        v55 = *(uint64_u *)&local_e1[137];
        if (v55 != 0) {
            ((fn_t)v55)(v56, (uint64_t)local_e1 & 0xfffffffffffffff0);
        }
    }
    *(uint64_u *)(v51 + 160) = *(uint64_u *)&local_e1[129];
    *(uint64_u *)(v51 + 168) = v55;
    v5 = *(ptr_u *)&local_e1[145];
    *(ptr_u *)v53 = v5;
    *(uint8_t *)(v51 + 184) = *(uint8_t *)&local_e1[153];
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v5 = (void *)((fn_t)v5)((uint64_t)local_e1 & 0xfffffffffffffff0);
    return (uint64_t)v5;
}
