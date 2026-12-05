#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e31710.h"
#include "unsorted/143e316c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14655ba60::vf3()
{
    struct class_14655ba60 *v1;
    uint32_t v2, v3, v4, v14, v16, v20, v21, v25, v26, v29, v33, v34, v35, v45, v47, v51, v52, v56, v57;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v19, v22, v31, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v48, v50, v53;
    void *v15, *v18, *v23, *v27, *v28, *v30, *v32, *v46, *v49, *v54, *v60;
    uint128_t v24, v55;
    v256_t v58, v59;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct class_14655ba60 *)sub_144f97130(40);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14655ba60_vtbl *)((void *)&g_14655ba60));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = (uint64_t)v4 * 1040;
        v12 = sub_144d9c140(16, v11);
        v1->f0x10_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        v1->f0x8_32 = v4;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 1040;
        } while (v11 != v13);
        v14 = this->f0xc_32;
        if (v14 == 0) {
            v3 = 0;
        } else {
            local_78 = (uint64_t)this;
            v15 = (void *)this->f0x10_64;
            local_80 = (uint64_t)v1;
            v16 = v14;
            do {
                local_70 = (uint64_t)v15;
                v17 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + v17))) goto continue_b18;
                    v18 = (void *)v1->f0x10_64;
                    v19 = (uint64_t)v15 + 16 + (v17 << 6);
                    v20 = *(uint32_u *)v19;
                    v21 = v1->f0x8_32 - 1;
                    v22 = (v20 >> 7) & v21;
                    for (;;) {
                        v23 = ((char *)(v18)) + v22 * 1040;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                        if (v25 != 0) break;
                        v22 = ((uint32_t)v22 + 1) & v21;
                    }
                    v26 = ctz32(v25);
                    *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
                    v27 = ((char *)(v23)) + (v26 << 6);
                    *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
                    *(v256_u *)(((char *)(v27)) + 24) = *(v256_u *)(v19 + 8);
                    *(uint32_u *)(((char *)(v27)) + 56) = *(uint32_u *)(v19 + 40);
                    v28 = ((char *)(v27)) + 64;
                    *(uint128_u *)v28 = 0;
                    v29 = *(uint32_u *)(v19 + 52);
                    if (v29 != 0) {
                        v30 = *(ptr_u *)(v19 + 56);
                        v31 = (uint64_t)v29 << 2;
                        v32 = (void *)sub_144d9c140(4, v31);
                        *(ptr_u *)(((char *)(v27)) + 72) = v32;
                        if (v32 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v28 = v29;
                        memcpy(v32, v30, v31);
                        *(uint32_u *)(((char *)(v27)) + 68) = v29;
                        v16 = v16;
                    }
                    v16 = v16 - 1;
                continue_b18:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v15 = ((char *)(v15)) + 1040;
            } while (v16 != 0);
            v3 = this->f0xc_32;
        }
    }
    v1->f0xc_32 = v3;
    *(uint128_u *)&v1->f0x18_32 = 0;
    v33 = this->f0x1c_32;
    if (v33 == 0) {
        v34 = 0;
        v1->f0x1c_32 = v34;
        return;
    }
    if (v33 < 14) {
        v35 = 1;
    } else {
        v36 = mulhi_u64((uint64_t)v33 * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = (v40 >> 16) | v40;
        v35 = (((v41 >> 32) | v41) + 1) >> 4;
    }
    v42 = (uint64_t)v35 * 1296;
    v43 = sub_144d9c140(16, v42);
    v1->f0x20_64 = v43;
    if (v43 == 0) {
        __trap("bp");
    }
    v1->f0x18_32 = v35;
    v44 = 0;
    do {
        *(uint64_u *)(v43 + v44) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v43 + v44))) + 8) = 0x8080808080808080;
        v44 = v44 + 1296;
    } while (v42 != v44);
    v45 = this->f0x1c_32;
    if (v45 == 0) {
        v34 = 0;
    } else {
        v46 = (void *)this->f0x20_64;
        v47 = v45;
        do {
            v48 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + v48))) goto continue_b37;
                v49 = (void *)v1->f0x20_64;
                v50 = (uint64_t)v46 + 16 + v48 * 80;
                v51 = *(uint32_u *)v50;
                v52 = v1->f0x18_32 - 1;
                v53 = (v51 >> 7) & v52;
                for (;;) {
                    v54 = ((char *)(v49)) + v53 * 1296;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                    if (v56 != 0) break;
                    v53 = ((uint32_t)v53 + 1) & v52;
                }
                v57 = ctz32(v56);
                *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v51 & 0x7f;
                v58 = *(v256_u *)v50;
                v59 = *(v256_u *)(v50 + 32);
                v60 = ((char *)(v54)) + v57 * 80;
                *(v256_u *)(((char *)(v60)) + 64) = *(v256_u *)(v50 + 48);
                *(v256_u *)(((char *)(v60)) + 48) = v59;
                *(v256_u *)(((char *)(v60)) + 16) = v58;
                v47 = v47 - 1;
            continue_b37:
                v48 = v48 + 1;
            } while (v48 != 16);
            v46 = ((char *)(v46)) + 1296;
        } while (v47 != 0);
        v34 = this->f0x1c_32;
    }
    v1->f0x1c_32 = v34;
    return;
}
