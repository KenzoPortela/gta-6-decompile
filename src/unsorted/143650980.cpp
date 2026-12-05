#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143650980.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140c58c50.h"
#include "unsorted/142240da0.h"
#include "unsorted/144d9a260.h"

void class_14647bb40::vf8()
{
    struct s_143650980_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v14, v15, v17, v36, v38, v40, v43, v45, v46, v47, v48, v55, v56, v58,
        v77, v78, v80, v82, v85;
    void *v3, *v37, *v42, *v44, *v84;
    uint64_t v8, v9, v10, v11, v12, v13, v16, v18, v24, v27, v28, v30, v32, v33, v39, v41, v49, v50, v51,
        v52, v53, v54, v57, v59, v65, v68, v69, v71, v73, v74, v81, v83;
    uint128_t v19, v22, v60, v63;
    v256_t v20, v21, v23, v25, v26, v29, v31, v34, v35, v61, v62, v64, v66, v67, v70, v72, v75, v76;
    struct s_143650980_33 *v79;

    v1 = (struct s_143650980_32 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if ((uint8_t)VCALL(v1, 0)(v1, 0x1d557a75)   == 0) {
        return;
    }
    if ((void *)v1 == this) {
        sub_140c58d20(((struct class_14647bb40 *)(v1)));
        return;
    }
    v2 = v1->f0x1c_32;
    v3 = (void *)v1->f0x20_64;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            v1->f0x1c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    v6 = this->f0x1c_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = mulhi_u64((uint64_t)v6 * 100 + 74, 0x369d0369d0369d1) - 1;
        v9 = (v8 >> 1) | v8;
        v10 = (v9 >> 2) | v9;
        v11 = (v10 >> 4) | v10;
        v12 = (v11 >> 8) | v11;
        v13 = (v12 >> 16) | v12;
        v14 = ((uint32_t)(v13 >> 32) | (uint32_t)v13) + 1;
        if (v14 <= v1->f0x18_32) {
            v15 = v6;
        } else {
            v16 = v1->f0x20_64;
            v17 = v14 > 32 ? v14 : 32;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v1->f0x20_64 = 0;
            v1->f0x18_32 = 0;
            v18 = sub_144d9c140(4, (uint64_t)v17 << 3);
            v1->f0x20_64 = v18;
            if (v18 == 0) {
                __trap("bp");
            }
            v19 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v1->f0x18_32 = v17;
            v20 = zext256_64((uint64_t)v17 - 1);
            v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
            v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
            v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v24 = 0;
            do {
                v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
                v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
                v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v19);
                if (((uint8_t)v28 & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3)) = 0;
                }
                if (((uint8_t)(v28 >> 16) & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3) + 8) = 0;
                }
                v29 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v19);
                if (((uint8_t)v30 & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3) + 16) = 0;
                }
                if (((uint8_t)(v30 >> 16) & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3) + 24) = 0;
                }
                v31 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
                v32 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
                v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v19);
                if (((uint8_t)(v33 >> 32) & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3) + 32) = 0;
                }
                if (((uint8_t)(v33 >> 48) & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3) + 40) = 0;
                }
                v34 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
                v35 = concat256_128(v_truncsats32to16x8(v34), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128) ^ v19) >> 32) & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v19) >> 48) & 1) != 0) {
                    *(uint32_u *)(v18 + (v24 << 3) + 56) = 0;
                }
                v24 = v24 + 8;
            } while ((((uint64_t)v17 + 7) & 0xfffffffffffffff8) != v24);
            v36 = this->f0x1c_32;
            if (v36 == 0) {
                v7 = 0;
                goto L_b40;
            }
            v15 = v36;
        }
        v37 = (void *)this->f0x20_64;
        do {
            v38 = *(uint32_u *)v37;
            if (v38 == 0) goto continue_b37;
            v39 = v1->f0x20_64;
            v40 = v1->f0x18_32 - 1;
            v41 = v40 & v38;
            while (*(uint32_u *)(v39 + (v41 << 3)) != 0) {
                v41 = (uint32_t)((v39 + 8 + (v41 << 3) - v39) >> 3) & v40;
            }
            v42 = (void *)(v39 + (v41 << 3));
            *(uint32_u *)v42 = v38;
            *(uint32_u *)(((char *)(v42)) + 4) = *(uint32_u *)(((char *)(v37)) + 4);
            v15 = v15 - 1;
        continue_b37:
            v37 = ((char *)(v37)) + 8;
        } while (v15 != 0);
        v7 = this->f0x1c_32;
    }
L_b40:
    v1->f0x1c_32 = v7;
    v43 = v1->f0x2c_32;
    v44 = (void *)v1->f0x30_64;
    v45 = v43;
    while (v45 != 0) {
        if (*(uint32_u *)v44 != 0) {
            v46 = v45 - 1;
            *(uint32_u *)v44 = 0;
            v1->f0x2c_32 = v46;
            v45 = v46;
        }
        v44 = ((char *)(v44)) + 8;
    }
    v47 = this->f0x2c_32;
    if (v47 == 0) {
        v48 = 0;
        v1->f0x2c_32 = v48;
    } else {
        v49 = mulhi_u64((uint64_t)v47 * 100 + 74, 0x369d0369d0369d1) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = (v53 >> 16) | v53;
        v55 = ((uint32_t)(v54 >> 32) | (uint32_t)v54) + 1;
        if (v55 <= v1->f0x28_32) {
            v56 = v47;
        } else {
            v57 = v1->f0x30_64;
            v58 = v55 > 32 ? v55 : 32;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            v1->f0x30_64 = 0;
            v1->f0x28_32 = 0;
            v59 = sub_144d9c140(4, (uint64_t)v58 << 3);
            v1->f0x30_64 = v59;
            if (v59 == 0) {
                __trap("bp");
            }
            v60 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v1->f0x28_32 = v58;
            v61 = zext256_64((uint64_t)v58 - 1);
            v62 = v_shuffle64x4(v61, v61, 0, 0, 0, 0);
            v63 = trunc128_256(v62) ^ u128(0x8000000000000000, 0x8000000000000000);
            v64 = xor256(v62, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v65 = 0;
            do {
                v66 = v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0);
                v67 = or256(v66, v256(0x3, 0x2, 0x1, 0x0));
                v68 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v67) ^ u128(0x8000000000000000, 0x8000000000000000), v63));
                v69 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ v60);
                if (((uint8_t)v69 & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3)) = 0;
                }
                if (((uint8_t)(v69 >> 16) & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3) + 8) = 0;
                }
                v70 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v67, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v64)));
                v71 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128) ^ v60);
                if (((uint8_t)v71 & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3) + 16) = 0;
                }
                if (((uint8_t)(v71 >> 16) & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3) + 24) = 0;
                }
                v72 = or256(v66, v256(0x7, 0x6, 0x5, 0x4));
                v73 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v72) ^ u128(0x8000000000000000, 0x8000000000000000), v63));
                v74 = v_truncsats32to16x4((((uint128_t)v73 << 64) | v73) ^ v60);
                if (((uint8_t)(v74 >> 32) & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3) + 32) = 0;
                }
                if (((uint8_t)(v74 >> 48) & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3) + 40) = 0;
                }
                v75 = v_sgt64x4(xor256(v72, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v64);
                v76 = concat256_128(v_truncsats32to16x8(v75), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128) ^ v60) >> 32) & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3) + 48) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v75, v75, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v60) >> 48) & 1) != 0) {
                    *(uint32_u *)(v59 + (v65 << 3) + 56) = 0;
                }
                v65 = v65 + 8;
            } while ((((uint64_t)v58 + 7) & 0xfffffffffffffff8) != v65);
            v77 = this->f0x2c_32;
            if (v77 == 0) {
                v78 = 0;
                v1->f0x2c_32 = v78;
                sub_140c58d20(((struct class_14647bb40 *)(v1)));
                return;
            }
            v56 = v77;
        }
        v79 = (struct s_143650980_33 *)this->f0x30_64;
        do {
            v80 = v79->f0x0_32;
            if (v80 == 0) goto continue_b75;
            v81 = v1->f0x30_64;
            v82 = v1->f0x28_32 - 1;
            v83 = v82 & v80;
            while (*(uint32_u *)(v81 + (v83 << 3)) != 0) {
                v83 = (uint32_t)((v81 + 8 + (v83 << 3) - v81) >> 3) & v82;
            }
            v84 = (void *)(v81 + (v83 << 3));
            *(uint32_u *)v84 = v80;
            *(uint8_t *)(((char *)(v84)) + 4) = v79->f0x4_8;
            v56 = v56 - 1;
        continue_b75:
            v79 = ((struct s_1400554e0_0 *)(((char *)((void *)v79)) + 8));
        } while (v56 != 0);
        v85 = this->f0x2c_32;
        v1->f0x2c_32 = v85;
    }
    sub_140c58d20(((struct class_14647bb40 *)(v1)));
    return;
}
