#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb3900.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140086830.h"
#include "unsorted/140692440.h"
#include "unsorted/142bb2e70.h"
#include "unsorted/144e74b90.h"
#include "unsorted/144ede870.h"
#include "unsorted/144ffe600.h"

void sub_142bb3900(struct s_142bb3900_0 *a1)
{
    struct s_142bb3900_32 *v1;
    struct s_142bb3900_33 *v2;
    int32_t v3, v9, v10, v15, v44;
    int64_t v4, v5, v19, v23, v24, v29, v31, v33, v34, v40, v41, v42, v45, v46;
    void *v6, *v7, *v8, *v11, *v16, *v17, *v21, *v27, *v43, *v47, *v49, *v51, *v52;
    uint64_t v12, v25, v26, v36, v50;
    struct s_142bb3900_34 *v13, *v18;
    uint8_t v14, v20, v22;
    struct s_142bb3900_35 *v28;
    v256_t v30, v32, v35, v37;
    uint128_t v38, v39;
    uint32_t v48, v53;
    uint8_t local_78[48];

    v1 = (struct s_142bb3900_32 *)sub_144edeed0();
    v2 = (struct s_142bb3900_33 *)sub_142bb2f70(v1->f0x0_32, v1->f0x8_64, a1->f0x424_32, a1->f0x428_32);
    v3 = a1->f0x190_32;
    if (v3 < 1) {
        v4 = (uint32_t)v3;
    } else {
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 160);
            v7 = v6 + 18;
            if ((*(uint8_t *)v7 & 2) == 0) goto continue_b15;
            v8 = (void *)v2->f0x8_64;
            v9 = v2->f0x4_32;
            if (v9 == 0) {
                v10 = 0;
                v11 = v8;
            } else {
                v12 = (int64_t)v9 << 3;
                *(ptr_u *)&local_78[16] = v8 + v12;
                for (;;) {
                    v13 = *(ptr_u *)v8;
                    v14 = *(uint8_t *)(v6 + 17);
                    if (v14 == (uint8_t)VCALL(v13, 1)(v13)   && v13->f0x8_8 == *(uint8_t *)(v6 + 16)) break;
                    if (v12 == 8) {
                        v8 = *(ptr_u *)&local_78[16];
                        break;
                    }
                    v8 = v8 + 8;
                    v12 = v12 - 8;
                }
                v10 = v2->f0x4_32;
                v11 = v8;
                v8 = (void *)v2->f0x8_64;
            }
            if ((uint64_t)v11 != (uint64_t)v8 + ((int64_t)v10 << 3)) goto continue_b15;
            *(uint8_t *)local_78 = 0;
            *(uint8_t *)&local_78[8] = 2;
            if ((*(uint8_t *)((void *)a1 + (v5 << 2) + 444) & 0x40) != 0) {
                sub_144e74b90(v6, (__clobbered_rdx & 0xffffffffffffff00) | 6, (__clobbered_r8 & 0xffffffffffffff00) | 255, local_78);
            }
            *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
        continue_b15:
            v4 = (int32_t)a1->f0x190_32;
            v5 = v5 + 1;
        } while (v5 < v4);
    }
    v15 = v2->f0x4_32;
    if (v15 != 0) {
        v16 = (void *)v2->f0x8_64;
        v17 = v16;
        do {
            v18 = *(ptr_u *)v17;
            if ((int32_t)a1->f0x190_32 >= 1) {
                v19 = 0;
                v20 = 0;
                do {
                    v21 = *(ptr_u *)((void *)a1 + (v19 << 3) + 160);
                    v22 = *(uint8_t *)(v21 + 17);
                    if (v22 != (uint8_t)VCALL(v18, 1)(v18)   || v18->f0x8_8 != *(uint8_t *)(v21 + 16)) goto continue_b25;
                    v20 = 1;
                    if ((*(uint8_t *)(v21 + 18) & 2) == 0) goto continue_b25;
                    *(ptr_u *)local_78 = v18;
                    *(uint8_t *)&local_78[8] = 8;
                    if ((*(uint8_t *)((void *)a1 + (v19 << 2) + 444) & 2) != 0) {
                        sub_144e74b90(v21, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 255, local_78);
                    }
                continue_b25:
                    v19 = v19 + 1;
                } while (v19 < (int32_t)a1->f0x190_32);
                if ((v20 & 1) != 0) goto continue_b28;
            }
            VCALL(v18, 4)(v18, a1);
        continue_b28:
            v17 = v17 + 8;
        } while ((uint64_t)v17 != (uint64_t)v16 + ((int64_t)v15 << 3));
        v4 = a1->f0x190_32;
    }
    if ((int32_t)v4 >= 1) {
        v23 = (uint32_t)v4;
        *(v256_u *)&local_78[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v24 = v23;
        v25 = 0;
        v26 = 4 - v23;
        v27 = (void *)a1 + (v23 << 3) + 160;
        do {
            v28 = *(ptr_u *)((void *)a1 + (v24 << 3) + 152);
            v29 = v24 - 1;
            if ((v28->f0x12_8 & 4) == 0) goto continue_b45;
            VCALL(v28, 0)(v28, 1);
            v30 = *(v256_u *)&local_78[16];
            v31 = (int32_t)a1->f0x190_32;
            v32 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v33 = v31 - 1;
            if (v24 < v31) {
                v34 = v24 > v33 ? v24 : v33;
                v35 = zext256_64(v25 - v23 + v34);
                v36 = 0;
                do {
                    v37 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v30), xor256(v_shuffle64x4(v35, v35, 0, 0, 0, 0), v30)), v_eq32x8(v32, v32));
                    __unknown("unlifted vpmaskmovq mem=read",   v36,   v27,   trunc128_256(v37),   extract128_256(v37, 128),   &v38,   &v39);
                    __unknown("unlifted vpmaskmovq mem=rw",   v36,   v27,   trunc128_256(v37),   v39,   extract128_256(v37, 128),   v38);
                    v36 = v36 + 4;
                } while (((v34 + v26) & 0xfffffffffffffffc) != v36);
            }
            a1->f0x190_32 = v33;
            v40 = (int32_t)a1->f0x1b8_32;
            v41 = v40 - 1;
            if (v24 < v40) {
                v42 = v29;
                do {
                    v43 = (void *)a1 + v42;
                    v42 = v42 + 1;
                    *(uint8_t *)(v43 + 408) = *(uint8_t *)(v43 + 409);
                } while (v42 < v41);
            }
            a1->f0x1b8_32 = v41;
            v44 = a1->f0x234_32;
            if (v24 >= v44) {
                v45 = (uint32_t)(v44 - 1);
            } else {
                v46 = v29;
                do {
                    v47 = (void *)a1 + (v46 << 2);
                    v46 = v46 + 1;
                    *(uint32_u *)(v47 + 444) = *(uint32_u *)(v47 + 448);
                    v45 = (int64_t)(int32_t)a1->f0x234_32 - 1;
                } while (v46 < v45);
            }
            a1->f0x234_32 = v45;
            sub_144ffe600(a1);
        continue_b45:
            v25 = v25 + 1;
            v24 = v29;
            v26 = v26 + 1;
            v27 = v27 - 8;
        } while (v25 != (uint64_t)v23);
    }
    v48 = a1->f0x238_32;
    v49 = (void *)a1->f0x240_64;
    if (v48 == 0) {
        v50 = 0;
    } else {
        v51 = v49;
        v50 = 0;
        while (*(uint32_u *)v51 == 0) {
            v50 = v50 + 1;
            if (v48 == v50) goto L_b57;
            v51 = v51 + 112;
        }
    }
    if ((uint32_t)v50 != v48) {
        for (;;) {
            v52 = v49 + (uint64_t)(uint32_t)v50 * 112;
            ((fn_t)*(uint64_u *)(v52 + 88))(((uint64_t)v52 + 23) & 0xfffffffffffffff0, a1);
            for (;;) {
                v53 = (uint32_t)v50 + 1;
                if (v53 >= v48) {
                    if (v53 == v48) goto L_b57;
                    v50 = v53;
                } else {
                    if (*(uint32_u *)(v49 + (uint64_t)v53 * 112) != 0) break;
                    v50 = v53;
                }
            }
            v50 = v53;
        }
    }
L_b57:
    a1->f0x41c_64 = a1->f0x424_64;
    a1->f0x424_64 = 0;
    return;
}
