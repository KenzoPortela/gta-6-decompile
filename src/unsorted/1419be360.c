#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419be360.h"
#include "unsorted/140005030.h"
#include "unsorted/140a89e00.h"

void sub_1419be360(struct s_1419be370_0 *a1)
{
    sub_1419be370(a1); return;
}

int32_t sub_1419be370(struct s_1419be370_0 *a1)
{
    uint32_t v1, v2, v3, v8, v10, v13, v15, v17, v19, v20, v21, v22, v23, v28, v29, v30, v31, v33, v35,
        v36, v37, v38, v39, v41, v43, v44, v45, v46, v47, v49, v51, v52, v58;
    uint64_t v4, v6, v18, v24, v27;
    void *v5, *v32, *v40, *v48;
    uint8_t v7, v9, v11, v12, v14, v16, v26, v34, v42, v50;
    struct s_1419be370_32 *v25;
    v256_t v53, v59, v60, v61, v62, v63, v64, v65;
    uint128_t v54, v55, v56, v57, v66, v67;

    if (a1->f0x8_32 != 0) {
        v1 = 28;
    } else {
        v2 = a1->f0xc_32;
        v3 = v2 & 3;
        if (v3 != 2) {
            if (v3 != 1) {
                v4 = 28;
                v5 = (void *)a1 + 28;
            } else {
                v6 = (uint64_t)(a1->f0x1c_32 != 3) << 2;
                v4 = v6 + 36;
                v5 = (void *)a1 + v6 + 36;
            }
        } else {
            v4 = 32;
            v5 = (void *)a1 + 32;
        }
        v7 = (uint8_t)v2 & 0xc;
        v8 = v7 == 0 ? (uint32_t)v4 : (uint32_t)(v4 + 4);
        v9 = (uint8_t)v2 & 0x30;
        v10 = v9 == 0 ? v8 : v8 + 4;
        v11 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0) & u128(0xc000000300, 0xc0000003000), 0));
        v12 = v11 & 8;
        v13 = v12 != 0 ? v10 : v10 + 4;
        v14 = v11 & 4;
        v15 = v14 != 0 ? v13 : v13 + 4;
        v16 = v11 & 2;
        v17 = v16 != 0 ? v15 : v15 + 4;
        v18 = (uint64_t)v5 + ((uint64_t)(v7 != 0) << 2) + ((uint64_t)(v9 != 0) << 2) + ((uint64_t)(v12 == 0) << 2) + ((uint64_t)(v14 == 0) << 2) + ((uint64_t)(v16 == 0) << 2) + ((uint64_t)((uint32_t)(uint8_t)~v11 & 1) << 2);
        v19 = *(uint32_u *)v18;
        v20 = (v11 & 1) != 0 ? v17 : v17 + 4;
        if (v19 != 0) {
            v21 = *(uint32_u *)(v18 + 4);
            v22 = 0;
            v23 = v19;
            v24 = v20 + 8;
            v25 = (struct s_1419be370_32 *)(v18 + 8);
            do {
                v26 = (uint8_t)v22 & 0x1f;
                v27 = (uint64_t)(lshr32(shl32(3, v26) & v21, v26) != 0) << 2;
                v24 = (uint32_t)(v24 + v27 + 4);
                v25 = (void *)v25 + v27 + 4;
                v22 = v22 + 2;
                v23 = v23 - 1;
            } while (v23 != 0);
        } else {
            v25 = (struct s_1419be370_32 *)(v18 + 4);
            v24 = v20 + 4;
        }
        v28 = v25->f0x0_32;
        if (v28 != 0) {
            v29 = v25->f0x4_32;
            v30 = 0;
            v31 = (uint32_t)v24 + 8;
            v32 = (void *)v25 + 8;
            v33 = v28;
            do {
                v34 = (uint8_t)v30 & 0x1f;
                v35 = lshr32(shl32(3, v34) & v29, v34);
                if (v35 != 2) {
                    if (v35 != 1) {
                        v31 = v31 + 4;
                        v32 = v32 + 4;
                    } else {
                        v31 = v31 + 16;
                        v32 = v32 + 16;
                    }
                } else {
                    v31 = v31 + 8;
                    v32 = v32 + 8;
                }
                v30 = v30 + 2;
                v33 = v33 - 1;
            } while (v33 != 0);
        } else {
            v32 = (void *)v25 + 4;
            v31 = (uint32_t)v24 + 4;
        }
        v36 = *(uint32_u *)v32;
        if (v36 != 0) {
            v37 = *(uint32_u *)(v32 + 4);
            v38 = 0;
            v39 = v31 + 8;
            v40 = v32 + 8;
            v41 = v36;
            for (;;) {
                v42 = (uint8_t)v38 & 0x1f;
                v43 = lshr32(shl32(3, v42) & v37, v42);
                if (v43 != 2) {
                    if (v43 != 1) {
                        v39 = v39 + 4;
                        v40 = v40 + 4;
                    } else {
                        v39 = v39 + 20;
                        v40 = v40 + 20;
                    }
                } else {
                    v39 = v39 + 8;
                    v40 = v40 + 8;
                }
                if (v41 == 1) break;
                v38 = v38 + 2;
                v41 = v41 - 1;
            }
        } else {
            v40 = v32 + 4;
            v39 = v31 + 4;
        }
        v44 = *(uint32_u *)v40;
        if (v44 != 0) {
            v45 = *(uint32_u *)(v40 + 4);
            v46 = 0;
            v47 = v39 + 8;
            v48 = v40 + 8;
            v49 = v44;
            do {
                v50 = (uint8_t)v46 & 0x1f;
                v51 = lshr32(shl32(3, v50) & v45, v50);
                if (v51 == 1) {
                    v47 = v47 + 20;
                    v48 = v48 + 20;
                } else if (v51 != 2) {
                    v47 = v47 + 4;
                    v48 = v48 + 4;
                } else {
                    v47 = v47 + 8;
                    v48 = v48 + 8;
                }
                v46 = v46 + 2;
                v49 = v49 - 1;
            } while (v49 != 0);
        } else {
            v48 = v40 + 4;
            v47 = v39 + 4;
        }
        v52 = *(uint32_u *)v48;
        if (v52 != 0) {
            v53 = zext256_32(*(uint32_u *)(v48 + 4));
            v54 = v47 + 8;
            v55 = 0;
            v56 = u128(0x300000002, 0x100000000);
            v57 = u128(0x700000006, 0x500000004);
            v58 = (v52 + 7) & 0xfffffff8;
            do {
                v59 = concat256_128(v57, v56);
                v60 = v_add32x8(v59, v59);
                v61 = v_add32x8(v59, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v62 = concat256_128(v55, v54);
                v63 = v_add32x8(v_select32x8(v_eq32x8(v_lshrv32x8(and256(v_shlv32x8(v256(0x300000003, 0x300000003, 0x300000003, 0x300000003), v60), v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0)), v60), v256(0, 0, 0, 0)), v256(0x400000004, 0x400000004, 0x400000004, 0x400000004), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008)), v62);
                v54 = trunc128_256(v63);
                v55 = extract128_256(v63, 128);
                v56 = trunc128_256(v61);
                v57 = extract128_256(v61, 128);
                v58 = v58 - 8;
            } while (v58 != 0);
            v64 = zext256_32(v52 - 1);
            v65 = v_select32x8(v_eq32x8(v59, v_umin32x8(v59, v_shuffle32x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0))), v63, v62);
            v66 = v_add32x4(v_shuffle32x4(extract128_256(v65, 128), trunc128_256(v65), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v65, 128), trunc128_256(v65), 1, 3, 5, 7));
            v67 = v_add32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v1 = v_add32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        } else {
            v1 = v47 + 4;
        }
    }
    return v1;
}
