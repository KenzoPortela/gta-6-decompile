#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a23e70.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141a23760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ebba50.h"

struct s_141a23e70_0 *sub_141a23e70(struct s_141a23e70_0 *a1, struct s_141a23e70_1 *a2)
{
    uint32_t v1, v12, v21, v34;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29,
        v31, v32, v33, v35, v37, v38, v39, v40, v41, v42, v44, v45, v52, v64;
    struct s_1403c9020_0 *v11, *v13;
    struct s_1403c9020_0 *v17;
    void *v20, *v23, *v30, *v36, *v43, *v46, *v47, *v48, *v49, *v50, *v51, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v63;
    uint16_t v53;

    if ((void *)a2 != a1) {
        v1 = a1->f0x4_32;
        v2 = (void *)a1 + 8;
        if (v1 != 0) {
            v3 = v2;
            v4 = (uint64_t)v1 << 4;
            do {
                sub_1403c9020(v3);
                v3 = (void *)v3 + 16;
                v4 = v4 - 16;
            } while (v4 != 0);
        }
        a1->f0x0_64 = 3;
        v5 = a2->f0x0_64;
        if ((((uint32_t)v5 > 3) | ((uint32_t)(v5 >> 32) == 0)) != 0) {
            v6 = v5;
        } else {
            if ((uint32_t)(v5 >> 32) >= 4) {
                a1->f0x0_32 = (uint32_t)(v5 >> 32);
            }
            v7 = (uint64_t)(uint32_t)(v5 >> 32) << 4;
            v8 = 0;
            do {
                v9 = (uint64_t)a2 + v8 + 8;
                *(uint128_u *)((void *)v2 + v8) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                v8 = v8 + 16;
            } while (v7 != v8);
            v10 = 8;
            for (;;) {
                sub_1403c9020((void *)a2 + v10);
                if (v10 - v7 != -8) {
                    v10 = v10 + 16;
                } else {
                    break;
                }
            }
            v6 = a2->f0x0_64;
        }
        a1->f0x0_64 = v6;
        a2->f0x0_64 = 3;
        v11 = (void *)a1 + 64;
        v12 = a1->f0x3c_32;
        if (v12 != 0) {
            v13 = v11;
            v14 = (uint64_t)v12 << 4;
            do {
                sub_1403c9020(v13);
                v13 = (void *)v13 + 16;
                v14 = v14 - 16;
            } while (v14 != 0);
        }
        a1->f0x38_64 = 3;
        v15 = a2->f0x38_64;
        if ((((uint32_t)v15 > 3) | ((uint32_t)(v15 >> 32) == 0)) != 0) {
            v16 = v15;
        } else {
            if ((uint32_t)(v15 >> 32) >= 4) {
                a1->f0x38_32 = (uint32_t)(v15 >> 32);
            }
            v17 = (void *)a2 + 64;
            v18 = (uint64_t)(uint32_t)(v15 >> 32) << 4;
            v19 = 0;
            do {
                v20 = (void *)v17 + v19;
                *(uint128_u *)((void *)v11 + v19) = *(uint128_u *)v20;
                *(uint128_u *)v20 = 0;
                v19 = v19 + 16;
            } while (v18 != v19);
            do {
                sub_1403c9020(v17);
                v17 = (void *)v17 + 16;
                v18 = v18 - 16;
            } while (v18 != 0);
            v16 = a2->f0x38_64;
        }
        a1->f0x38_64 = v16;
        a2->f0x38_64 = 3;
        v21 = a1->f0x74_32;
        if (v21 != 0) {
            v22 = 0;
            do {
                v23 = *(ptr_u *)((void *)a1 + v22 + 120);
                if (v23 != NULL) {
                    VCALL(v23, 0)(v23, 1);
                }
                v22 = v22 + 8;
            } while ((uint64_t)v21 << 3 != v22);
        }
        a1->f0x70_64 = 3;
        v24 = a2->f0x70_64;
        if ((((uint32_t)v24 > 3) | ((uint32_t)(v24 >> 32) == 0)) == 0) {
            if ((uint32_t)(v24 >> 32) >= 4) {
                a1->f0x70_32 = (uint32_t)(v24 >> 32);
            }
            v25 = (uint64_t)(uint32_t)(v24 >> 32) << 3;
            v26 = 0;
            do {
                v27 = (uint64_t)a2 + v26 + 120;
                v28 = *(uint64_u *)v27;
                *(uint64_u *)v27 = 0;
                *(uint64_u *)((void *)a1 + v26 + 120) = v28;
                v26 = v26 + 8;
            } while (v25 != v26);
            v29 = 0;
            do {
                v30 = *(ptr_u *)((void *)a2 + v29 + 120);
                if (v30 != NULL) {
                    VCALL(v30, 0)(v30, 1);
                }
                v29 = v29 + 8;
            } while (v25 != v29);
            v24 = a2->f0x70_64;
        }
        a1->f0x70_64 = v24;
        a2->f0x70_64 = 3;
        a1->f0x90_64 = 3;
        v31 = a2->f0x90_64;
        if ((((uint32_t)v31 > 3) | ((uint32_t)(v31 >> 32) == 0)) == 0) {
            if ((uint32_t)(v31 >> 32) >= 4) {
                a1->f0x90_32 = (uint32_t)(v31 >> 32);
            }
            memcpy((void *)a1 + 152, (void *)a2 + 152, (uint64_t)(uint32_t)(v31 >> 32) << 3);
            v31 = a2->f0x90_64;
        }
        a1->f0x90_64 = v31;
        a2->f0x90_64 = 3;
        a1->f0xb0_64 = 3;
        v32 = a2->f0xb0_64;
        if ((((uint32_t)v32 > 3) | ((uint32_t)(v32 >> 32) == 0)) != 0) {
            v33 = v32;
        } else {
            if ((uint32_t)(v32 >> 32) >= 4) {
                a1->f0xb0_32 = (uint32_t)(v32 >> 32);
            }
            memcpy((void *)a1 + 184, (void *)a2 + 184, (uint64_t)(uint32_t)(v32 >> 32) << 3);
            v33 = a2->f0xb0_64;
        }
        a1->f0xb0_64 = v33;
        a2->f0xb0_64 = 3;
        v34 = a1->f0xd4_32;
        if (v34 != 0) {
            v35 = 0;
            do {
                v36 = *(ptr_u *)((void *)a1 + v35 + 216);
                if (v36 != NULL) {
                    VCALL(v36, 0)(v36, 1);
                }
                v35 = v35 + 8;
            } while ((uint64_t)v34 << 3 != v35);
        }
        a1->f0xd0_64 = 3;
        v37 = a2->f0xd0_64;
        if ((((uint32_t)v37 > 3) | ((uint32_t)(v37 >> 32) == 0)) == 0) {
            if ((uint32_t)(v37 >> 32) >= 4) {
                a1->f0xd0_32 = (uint32_t)(v37 >> 32);
            }
            v38 = (uint64_t)(uint32_t)(v37 >> 32) << 3;
            v39 = 0;
            do {
                v40 = (uint64_t)a2 + v39 + 216;
                v41 = *(uint64_u *)v40;
                *(uint64_u *)v40 = 0;
                *(uint64_u *)((void *)a1 + v39 + 216) = v41;
                v39 = v39 + 8;
            } while (v38 != v39);
            v42 = 0;
            do {
                v43 = *(ptr_u *)((void *)a2 + v42 + 216);
                if (v43 != NULL) {
                    VCALL(v43, 0)(v43, 1);
                }
                v42 = v42 + 8;
            } while (v38 != v42);
            v37 = a2->f0xd0_64;
        }
        a1->f0xd0_64 = v37;
        a2->f0xd0_64 = 3;
        a1->f0xf0_64 = 3;
        v44 = a2->f0xf0_64;
        if ((((uint32_t)v44 > 3) | ((uint32_t)(v44 >> 32) == 0)) != 0) {
            v45 = v44;
        } else {
            if ((uint32_t)(v44 >> 32) >= 4) {
                a1->f0xf0_32 = (uint32_t)(v44 >> 32);
            }
            memcpy((void *)a1 + 248, (void *)a2 + 248, (uint64_t)(uint32_t)(v44 >> 32) << 3);
            v45 = a2->f0xf0_64;
        }
        a1->f0xf0_64 = v45;
        a2->f0xf0_64 = 3;
    }
    v46 = (void *)a1 + 272;
    sub_1403c9020(v46);
    v47 = (void *)a2 + 272;
    v48 = (void *)a1 + 288;
    *(uint128_u *)v46 = *(uint128_u *)v47;
    *(uint128_u *)v47 = 0;
    sub_1403c9020(v48);
    v49 = (void *)a2 + 288;
    v50 = (void *)a1 + 304;
    *(uint128_u *)v48 = *(uint128_u *)v49;
    *(uint128_u *)v49 = 0;
    sub_1403c9020(v50);
    v51 = (void *)a2 + 304;
    *(uint128_u *)v50 = *(uint128_u *)v51;
    *(uint128_u *)v51 = 0;
    a1->f0x140_32 = a2->f0x140_32;
    if (a1->f0x152_16 != 0) {
        v52 = a1->f0x148_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    a1->f0x148_64 = a2->f0x148_64;
    a1->f0x150_32 = a2->f0x150_32;
    a2->f0x148_64 = 0;
    a2->f0x150_32 = 0;
    v53 = a1->f0x162_16;
    if (v53 != 0) {
        sub_145ebba50(a1->f0x158_64, v53);
    }
    v54 = (void *)a1 + 384;
    a1->f0x158_64 = a2->f0x158_64;
    a1->f0x160_32 = a2->f0x160_32;
    a2->f0x158_64 = 0;
    a2->f0x160_32 = 0;
    a1->f0x178_32 = a2->f0x178_32;
    *(uint128_u *)((void *)a1 + 360) = *(uint128_u *)((void *)a2 + 360);
    sub_1403c9020(v54);
    v55 = (void *)a2 + 384;
    v56 = (void *)a1 + 408;
    *(uint128_u *)v54 = *(uint128_u *)v55;
    *(uint128_u *)v55 = 0;
    a1->f0x194_8 = a2->f0x194_8;
    a1->f0x190_32 = a2->f0x190_32;
    sub_1403c9020(v56);
    v57 = (void *)a2 + 408;
    v58 = (void *)a1 + 424;
    *(uint128_u *)v56 = *(uint128_u *)v57;
    *(uint128_u *)v57 = 0;
    sub_1403c9020(v58);
    v59 = (void *)a2 + 424;
    v60 = (void *)a1 + 440;
    *(uint128_u *)v58 = *(uint128_u *)v59;
    *(uint128_u *)v59 = 0;
    sub_1403c9020(v60);
    v61 = (void *)a2 + 440;
    v62 = (void *)a1 + 456;
    *(uint128_u *)v60 = *(uint128_u *)v61;
    *(uint128_u *)v61 = 0;
    sub_1403c9020(v62);
    v63 = (void *)a2 + 456;
    *(uint128_u *)v62 = *(uint128_u *)v63;
    *(uint128_u *)v63 = 0;
    a1->f0x1e0_32 = a2->f0x1e0_32;
    a1->f0x1d8_64 = a2->f0x1d8_64;
    if (a1->f0x1f2_16 != 0) {
        v64 = a1->f0x1e8_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
    }
    a1->f0x1e8_64 = a2->f0x1e8_64;
    a1->f0x1f0_32 = a2->f0x1f0_32;
    a2->f0x1e8_64 = 0;
    a2->f0x1f0_32 = 0;
    a1->f0x1f8_8 = a2->f0x1f8_8;
    return a1;
}
