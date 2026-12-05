#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a5020.h"
#include "unsorted/14001ae10.h"
#include "unsorted/141e38240.h"

void sub_1437a5020(struct s_1437a5020_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v8, v11, v18, v21, v29, v37, v38, v39, v47, v49, v55, v56, v57;
    void *v2, *v3, *v7, *v9, *v12, *v13, *v14, *v15, *v16, *v19, *v48, *v51, *v61, *v63, *v64;
    struct s_1437a5020_0 *v4, *v24;
    int64_t v5, v22;
    int32_t v10, v17, v20, v27, v36, v46, v54, v62;
    struct s_1437a5020_32 *v23, *v32, *v43, *v50;
    uint32_t v25, v28, v30, v31, v33, v44, v45;
    struct s_1437a5020_33 *v26;
    v256_t v34, v35, v40, v52, v53, v58;
    uint128_t v41, v42, v59, v60;
    uint8_t local_268[112];
    uint8_t local_1f8[16];
    uint8_t local_1e8[388];
    uint8_t local_64[20];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 14255) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1437a59f0(local_1f8, a1, a2);
                v3 = *(ptr_u *)local_1f8;
                v4 = *(ptr_u *)&local_1f8[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1437a5020(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1437a5020(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 14256) goto L_b1;
            } while (a3 != 0);
        }
        *(ptr_u *)&local_268[32] = a2;
        v5 = v1 / 864;
        v6 = v1 / 432;
        v7 = (void *)a1 + v5 * 432 - 28;
        for (;;) {
            v8 = v5 - 1;
            v9 = (void *)a1 + v8 * 432;
            *(uint32_u *)local_1f8 = *(uint32_u *)v9;
            memcpy(local_1e8, v9 + 16, 379);
            *(uint64_u *)&local_1e8[380] = *(uint64_u *)(v9 + 396);
            *(uint32_u *)&local_64[8] = 0;
            *(uint64_u *)local_64 = 0;
            v10 = *(uint32_u *)(v9 + 416);
            *(uint32_u *)&local_64[12] = v10;
            if (v10 == 0) goto continue_1437a5583;
            v11 = 0;
            do {
                *(uint32_u *)(local_268 + v11 + 516) = *(uint32_u *)(v7 + v11);
                v11 = v11 + 4;
            } while ((uint64_t)((int64_t)v10 << 2) != v11);
        continue_1437a5583:
            *(uint32_u *)&local_64[16] = *(uint32_u *)(v9 + 420);
            sub_1437a5700(a1, v8, v6, local_1f8);
            if (v5 > 1) {
                v5 = v8;
                v7 = v7 - 432;
            } else {
                break;
            }
        }
        v12 = *(ptr_u *)&local_268[32];
        if ((int64_t)((uint64_t)v12 - (uint64_t)a1) < 433) {
            return;
        }
        for (;;) {
            v13 = v12 - 432;
            v14 = v12 - 416;
            *(uint32_u *)local_1f8 = *(uint32_u *)v13;
            memcpy(local_1e8, v14, 379);
            v15 = v12 - 36;
            *(uint64_u *)&local_1e8[380] = *(uint64_u *)v15;
            *(uint32_u *)&local_64[8] = 0;
            *(uint64_u *)local_64 = 0;
            v16 = v12 - 16;
            v17 = *(uint32_u *)v16;
            *(uint32_u *)&local_64[12] = v17;
            if (v17 != 0) {
                v18 = 0;
                do {
                    *(uint32_u *)(local_268 + v18 + 516) = *(uint32_u *)(v12 + v18 - 28);
                    v18 = v18 + 4;
                } while ((uint64_t)((int64_t)v17 << 2) != v18);
            }
            v19 = v12 - 12;
            *(uint32_u *)&local_64[16] = *(uint32_u *)v19;
            *(uint32_u *)v13 = a1->f0x0_32;
            memcpy(v14, (void *)a1 + 16, 379);
            *(uint64_u *)v15 = a1->f0x18c_64;
            if (v13 == a1) goto continue_1437a56af;
            v20 = a1->f0x1a0_32;
            *(uint32_u *)v16 = v20;
            if (v20 == 0) goto continue_1437a56af;
            v21 = 0;
            do {
                *(uint32_u *)(v12 + v21 - 28) = *(uint32_u *)((void *)a1 + v21 + 404);
                v21 = v21 + 4;
            } while ((uint64_t)((int64_t)v20 << 2) != v21);
        continue_1437a56af:
            *(uint32_u *)v19 = a1->f0x1a4_32;
            v22 = (uint64_t)v13 - (uint64_t)a1;
            sub_1437a5700(a1, 0, (v22 >> 4) * -8881765665119413741, local_1f8);
            if (v22 <= 432) {
                return;
            }
            v12 = v13;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v23 = (void *)a1 + 432;
    if (v23 == a2) {
        return;
    }
    *(ptr_u *)&local_268[32] = a2;
    *(ptr_u *)&local_268[48] = local_64;
    *(ptr_u *)&local_268[72] = (void *)a1 + 16;
    *(ptr_u *)&local_268[64] = (void *)a1 + 404;
    *(ptr_u *)&local_268[56] = (void *)a1 + 836;
    *(v256_u *)&local_268[80] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v24 = a1;
    do {
        v25 = v23->f0x0_32;
        *(uint32_u *)local_1f8 = v25;
        memcpy(local_1e8, (void *)v24 + 448, 379);
        v26 = *(ptr_u *)&local_268[48];
        *(uint64_u *)&local_1e8[380] = v24->f0x33c_64;
        v26->f0x8_32 = 0;
        v26->f0x0_64 = 0;
        v27 = v24->f0x350_32;
        *(uint32_u *)&local_64[12] = v27;
        if (v27 == 0) {
            v28 = v25;
        } else {
            v29 = 0;
            do {
                *(uint32_u *)(local_268 + v29 + 516) = *(uint32_u *)((void *)v24 + v29 + 836);
                v29 = v29 + 4;
            } while ((uint64_t)((int64_t)v27 << 2) != v29);
            v28 = *(uint32_u *)local_1f8;
        }
        v30 = v24->f0x354_32;
        *(ptr_u *)&local_268[40] = v23;
        *(uint32_u *)&local_64[16] = v30;
        if (v28 >= a1->f0x0_32) {
            v31 = *(uint32_u *)((void *)v23 - 432);
            if (v28 < v31) {
                v32 = *(ptr_u *)&local_268[40];
                v23 = (void *)v32 - 432;
                v33 = v31;
                for (;;) {
                    v32->f0x0_32 = v33;
                    memcpy((void *)v32 + 16, (void *)v32 - 416, 379);
                    v34 = *(v256_u *)&local_268[80];
                    v35 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                    v32->f0x18c_64 = *(uint64_u *)((void *)v32 - 36);
                    v36 = *(uint32_u *)((void *)v32 - 16);
                    v32->f0x1a0_32 = v36;
                    if (v36 == 0) goto continue_1437a5377;
                    v37 = (int64_t)v36 + 4611686018427387903;
                    v38 = v37 & 0x3fffffffffffffff;
                    v39 = 0;
                    do {
                        v40 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v34), or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v34)), v_eq32x8(v35, v35));
                        v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
                        __unknown("unlifted vpmaskmovd mem=read",   v39,   v23,   v41,   &v42);
                        __unknown("unlifted vpmaskmovd mem=rw",   v39,   v23,   v41,   v42);
                        v39 = v39 + 4;
                    } while (v38 - ((uint32_t)v37 & 3) + 4 != v39);
                continue_1437a5377:
                    v43 = (void *)v23 - 432;
                    v32->f0x1a4_32 = *(uint32_u *)((void *)v32 - 12);
                    v44 = *(uint32_u *)local_1f8;
                    v45 = v43->f0x0_32;
                    if (v44 < v45) {
                        v32 = v23;
                        v33 = v45;
                        v23 = v43;
                    } else {
                        v28 = v44;
                        break;
                    }
                }
            }
            v23->f0x0_32 = v28;
            memcpy((void *)v23 + 16, local_1e8, 379);
            v23->f0x18c_64 = *(uint64_u *)&local_1e8[380];
            if ((void *)v23 != local_1f8) {
                v46 = *(uint32_u *)&local_64[12];
                v23->f0x1a0_32 = v46;
                if (v46 != 0) {
                    v47 = 0;
                    do {
                        *(uint32_u *)((void *)v23 + v47 + 404) = *(uint32_u *)(local_268 + v47 + 516);
                        v47 = v47 + 4;
                    } while ((uint64_t)((int64_t)v46 << 2) != v47);
                }
            }
            v23->f0x1a4_32 = *(uint32_u *)&local_64[16];
        } else {
            v48 = (void *)v24 + 864;
            v49 = *(uint64_u *)&local_268[56];
            do {
                v50 = (void *)v23 - 432;
                v51 = v48 - 432;
                *(uint32_u *)v51 = v50->f0x0_32;
                memcpy(v48 - 416, (void *)v23 - 416, 379);
                v52 = *(v256_u *)&local_268[80];
                v53 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
                *(uint64_u *)(v48 - 36) = *(uint64_u *)((void *)v23 - 36);
                v54 = *(uint32_u *)((void *)v23 - 16);
                *(uint32_u *)(v48 - 16) = v54;
                if (v54 == 0) goto continue_1437a5214;
                v55 = (int64_t)v54 + 4611686018427387903;
                v56 = v55 & 0x3fffffffffffffff;
                v57 = 0;
                do {
                    v58 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v52), or256(v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0), v52)), v_eq32x8(v53, v53));
                    v59 = ((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58));
                    __unknown("unlifted vpmaskmovd mem=read",   v57,   v49,   v59,   &v60);
                    __unknown("unlifted vpmaskmovd mem=rw",   v57,   v49,   v59,   v60);
                    v57 = v57 + 4;
                } while (v56 - ((uint32_t)v55 & 3) + 4 != v57);
            continue_1437a5214:
                *(uint32_u *)(v48 - 12) = *(uint32_u *)((void *)v23 - 12);
                v23 = v50;
                v48 = v51;
                v49 = v49 - 432;
            } while ((void *)v23 != a1);
            v61 = *(ptr_u *)&local_268[72];
            a1->f0x0_32 = *(uint32_u *)local_1f8;
            memcpy(v61, local_1e8, 379);
            a1->f0x18c_64 = *(uint64_u *)&local_1e8[380];
            if ((void *)local_1f8 != a1) {
                v62 = *(uint32_u *)&local_64[12];
                a1->f0x1a0_32 = v62;
                if (v62 != 0) {
                    memcpy(*(uint64_u *)&local_268[64], *(uint64_u *)&local_268[48], (int64_t)v62 << 2);
                }
            }
            a1->f0x1a4_32 = *(uint32_u *)&local_64[16];
        }
        v63 = *(ptr_u *)&local_268[40];
        v64 = *(ptr_u *)&local_268[32];
        *(uint64_u *)&local_268[56] = *(uint64_u *)&local_268[56] + 432;
        v23 = v63 + 432;
        v24 = (void *)v24 + 432;
    } while (v23 != v64);
    return;
}

void sub_1437a5700(void *a1, int64_t a2, uint64_t a3, struct s_1437a5700_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v16;
    uint64_t v5, v11, v15, v21, v24;
    void *v8, *v9, *v12, *v13, *v17, *v19, *v22;
    int32_t v10, v14, v20, v23;
    uint32_t v18;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = (uint64_t)a4;
    local_50 = a3;
    local_60 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(a1 + v6 * 432) < *(uint32_u *)(a1 + v7 * 432) ? v7 : v6;
            v8 = a1 + v4 * 432;
            v9 = a1 + v3 * 432;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            memcpy(v8 + 16, v9 + 16, 379);
            *(uint64_u *)(v8 + 396) = *(uint64_u *)(v9 + 396);
            if (v4 == v3) goto continue_1437a57e2;
            v10 = *(uint32_u *)(v9 + 416);
            *(uint32_u *)(v8 + 416) = v10;
            if (v10 == 0) goto continue_1437a57e2;
            v11 = 0;
            do {
                *(uint32_u *)(v8 + v11 + 404) = *(uint32_u *)(v9 + v11 + 404);
                v11 = v11 + 4;
            } while ((uint64_t)((int64_t)v10 << 2) != v11);
        continue_1437a57e2:
            *(uint32_u *)(v8 + 420) = *(uint32_u *)(v9 + 420);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v12 = a1 + v2 * 432;
        v13 = a1 + v1 * 432;
        *(uint32_u *)v12 = *(uint32_u *)v13;
        memcpy(v12 + 16, v13 + 16, 379);
        *(uint64_u *)(v12 + 396) = *(uint64_u *)(v13 + 396);
        if (v2 != v1) {
            v14 = *(uint32_u *)(v13 + 416);
            *(uint32_u *)(v12 + 416) = v14;
            if (v14 != 0) {
                v15 = 0;
                do {
                    *(uint32_u *)(v12 + v15 + 404) = *(uint32_u *)(v13 + v15 + 404);
                    v15 = v15 + 4;
                } while ((uint64_t)((int64_t)v14 << 2) != v15);
            }
        }
        *(uint32_u *)(v12 + 420) = *(uint32_u *)(v13 + 420);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v16 = (v3 - 1) >> 1;
            v17 = a1 + v16 * 432;
            v18 = *(uint32_u *)v17;
            if (v18 >= a4->f0x0_32) break;
            v19 = a1 + v3 * 432;
            *(uint32_u *)v19 = v18;
            memcpy(v19 + 16, v17 + 16, 379);
            *(uint64_u *)(v19 + 396) = *(uint64_u *)(v17 + 396);
            if (v3 == v16) goto continue_1437a593c;
            v20 = *(uint32_u *)(v17 + 416);
            *(uint32_u *)(v19 + 416) = v20;
            if (v20 == 0) goto continue_1437a593c;
            v21 = 0;
            do {
                *(uint32_u *)(v19 + v21 + 404) = *(uint32_u *)(v17 + v21 + 404);
                v21 = v21 + 4;
            } while ((uint64_t)((int64_t)v20 << 2) != v21);
        continue_1437a593c:
            *(uint32_u *)(v19 + 420) = *(uint32_u *)(v17 + 420);
            if (v16 <= a2) {
                v3 = v16;
                goto L_b23;
            }
            v3 = v16;
        }
    }
L_b23:
    v22 = a1 + v3 * 432;
    *(uint32_u *)v22 = a4->f0x0_32;
    memcpy(v22 + 16, (void *)a4 + 16, 379);
    *(uint64_u *)(v22 + 396) = a4->f0x18c_64;
    if (v22 != a4) {
        v23 = a4->f0x1a0_32;
        *(uint32_u *)(v22 + 416) = v23;
        if (v23 != 0) {
            v24 = 0;
            do {
                *(uint32_u *)(v22 + v24 + 404) = *(uint32_u *)((void *)a4 + v24 + 404);
                v24 = v24 + 4;
            } while ((uint64_t)((int64_t)v23 << 2) != v24);
        }
    }
    *(uint32_u *)(v22 + 420) = a4->f0x1a4_32;
    return;
}

void sub_1437a59f0(uint64_t a1, struct s_1437a65f0_0 *a2, void *a3)
{
    struct s_1437a65f0_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v10, v21, v24, v26, v36, v42, v45, v52, v55, v57, v61, v64, v66, v74,
        v80, v83, v89, v95, v98, v102, v106, v109;
    struct s_1437a59f0_32 *v4, *v11, *v12, *v15, *v27, *v30, *v67;
    struct s_1437a65f0_0 *v5;
    struct s_1437a59f0_33 *v13, *v14, *v92;
    uint32_t v16, v17, v28, v29, v47, v48;
    void *v18, *v22, *v31, *v32, *v34, *v37, *v38, *v39, *v40, *v43, *v49, *v53, *v58, *v62, *v68, *v69,
        *v70, *v72, *v75, *v76, *v77, *v78, *v81, *v84, *v85, *v87, *v90, *v91, *v93, *v96, *v99, *v103,
        *v104, *v107;
    struct s_1437a59f0_34 *v19;
    int32_t v20, v23, v25, v35, v41, v44, v51, v54, v56, v60, v63, v65, v73, v79, v82, v88, v94, v97,
        v101, v105, v108;
    struct s_1437a59f0_35 *v33;
    struct s_1437a59f0_41 *v46;
    struct s_1437a59f0_37 *v50;
    struct s_1437a59f0_40 *v59;
    struct s_1437a59f0_38 *v71;
    struct s_1437a59f0_39 *v86;
    struct s_1437a59f0_36 *v100;
    uint8_t local_238[64];
    uint32_t local_1f8;
    uint8_t local_1e8[388];
    uint8_t local_64[20];

    v1 = a3 - 432;
    *(uint64_u *)&local_238[56] = a1;
    *(ptr_u *)&local_238[48] = a3;
    *(ptr_u *)&local_238[40] = a2;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8881765665119413741) >> 1) * 432;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 17281) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x84bda12f684bda13 + 1) >> 3;
        v8 = v7 * 432;
        v5 = (void *)a2 + v8;
        sub_1437a65f0(a2, v5, (void *)a2 + v7 * 864);
        v9 = v7 * 0xfffffffffffffe50;
        sub_1437a65f0((void *)v4 + v9, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v9;
        sub_1437a65f0((void *)v1 + v7 * 0xfffffffffffffca0, v6, v1);
    }
    sub_1437a65f0(v5, v4, v6);
    v10 = *(uint64_u *)&local_238[48];
    v11 = *(ptr_u *)&local_238[40];
    while ((uint64_t)v4 > (uint64_t)v11) {
        v12 = (void *)v4 - 432;
        if (v4->f0x0_32 != v12->f0x0_32) break;
        v4 = v12;
    }
    v13 = (void *)v11 + 432 + v3;
    while ((uint64_t)v13 < v10) {
        if (v4->f0x0_32 != v13->f0x0_32) break;
        v13 = (void *)v13 + 432;
    }
    *(ptr_u *)&local_238[32] = local_64;
    v14 = v13;
    v15 = v4;
    for (;;) {
        for (; (uint64_t)v14 < v10; v14 = (uint64_t)v14 + 432) {
            v16 = v4->f0x0_32;
            v17 = v14->f0x0_32;
            if (v16 < v17) continue;
            if (v16 > v17) break;
            if (v13 == v14) {
                v13 = (void *)v13 + 432;
            } else {
                v18 = (void *)v13 + 16;
                local_1f8 = v13->f0x0_32;
                memcpy(local_1e8, v18, 379);
                v19 = *(ptr_u *)&local_238[32];
                *(uint64_u *)&local_1e8[380] = v13->f0x18c_64;
                v19->f0x8_32 = 0;
                v19->f0x0_64 = 0;
                v20 = v13->f0x1a0_32;
                *(uint32_u *)&local_64[12] = v20;
                if (v20 != 0) {
                    v21 = 0;
                    do {
                        *(uint32_u *)(local_238 + v21 + 468) = *(uint32_u *)((void *)v13 + v21 + 404);
                        v21 = v21 + 4;
                    } while ((uint64_t)((int64_t)v20 << 2) != v21);
                }
                v22 = (void *)v14 + 16;
                *(uint32_u *)&local_64[16] = v13->f0x1a4_32;
                v13->f0x0_32 = v14->f0x0_32;
                memcpy(v18, v22, 379);
                v13->f0x18c_64 = v14->f0x18c_64;
                v23 = v14->f0x1a0_32;
                v13->f0x1a0_32 = v23;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        *(uint32_u *)((void *)v13 + v24 + 404) = *(uint32_u *)((void *)v14 + v24 + 404);
                        v24 = v24 + 4;
                    } while ((uint64_t)((int64_t)v23 << 2) != v24);
                }
                v13->f0x1a4_32 = v14->f0x1a4_32;
                v14->f0x0_32 = local_1f8;
                memcpy(v22, local_1e8, 379);
                v14->f0x18c_64 = *(uint64_u *)&local_1e8[380];
                if ((void *)&local_1f8 != v14) {
                    v25 = *(uint32_u *)&local_64[12];
                    v14->f0x1a0_32 = v25;
                    if (v25 != 0) {
                        v26 = 0;
                        do {
                            *(uint32_u *)((void *)v14 + v26 + 404) = *(uint32_u *)(local_238 + v26 + 468);
                            v26 = v26 + 4;
                        } while ((uint64_t)((int64_t)v25 << 2) != v26);
                    }
                }
                v11 = *(ptr_u *)&local_238[40];
                v14->f0x1a4_32 = *(uint32_u *)&local_64[16];
                v13 = (void *)v13 + 432;
            }
        }
        if ((uint64_t)v15 <= (uint64_t)v11) {
            v27 = v15;
        } else {
            do {
                v28 = v4->f0x0_32;
                v27 = (void *)v15 - 432;
                v29 = v27->f0x0_32;
                if (v29 >= v28) {
                    if (v29 > v28) {
                        v27 = v15;
                        goto L_b48;
                    }
                    v30 = (void *)v4 - 432;
                    if (v4 == v15) {
                        v4 = v30;
                        goto continue_b44;
                    }
                    v31 = (void *)v4 - 416;
                    local_1f8 = v30->f0x0_32;
                    memcpy(local_1e8, v31, 379);
                    v32 = (void *)v4 - 36;
                    v33 = *(ptr_u *)&local_238[32];
                    *(uint64_u *)&local_1e8[380] = *(uint64_u *)v32;
                    v33->f0x8_32 = 0;
                    v33->f0x0_64 = 0;
                    v34 = (void *)v4 - 16;
                    v35 = *(uint32_u *)v34;
                    *(uint32_u *)&local_64[12] = v35;
                    if (v35 != 0) {
                        v36 = 0;
                        do {
                            *(uint32_u *)(local_238 + v36 + 468) = *(uint32_u *)((void *)v4 + v36 - 28);
                            v36 = v36 + 4;
                        } while ((uint64_t)((int64_t)v35 << 2) != v36);
                    }
                    v37 = (void *)v4 - 12;
                    v38 = (void *)v15 - 416;
                    *(uint32_u *)&local_64[16] = *(uint32_u *)v37;
                    v30->f0x0_32 = v27->f0x0_32;
                    memcpy(v31, v38, 379);
                    v39 = (void *)v15 - 36;
                    *(uint64_u *)v32 = *(uint64_u *)v39;
                    v40 = (void *)v15 - 16;
                    v41 = *(uint32_u *)v40;
                    *(uint32_u *)v34 = v41;
                    if (v41 != 0) {
                        v42 = 0;
                        do {
                            *(uint32_u *)((void *)v4 + v42 - 28) = *(uint32_u *)((void *)v15 + v42 - 28);
                            v42 = v42 + 4;
                        } while ((uint64_t)((int64_t)v41 << 2) != v42);
                    }
                    v43 = (void *)v15 - 12;
                    *(uint32_u *)v37 = *(uint32_u *)v43;
                    v27->f0x0_32 = local_1f8;
                    memcpy(v38, local_1e8, 379);
                    *(uint64_u *)v39 = *(uint64_u *)&local_1e8[380];
                    if ((void *)&local_1f8 != v27) {
                        v44 = *(uint32_u *)&local_64[12];
                        *(uint32_u *)v40 = v44;
                        if (v44 != 0) {
                            v45 = 0;
                            do {
                                *(uint32_u *)((void *)v15 + v45 - 28) = *(uint32_u *)(local_238 + v45 + 468);
                                v45 = v45 + 4;
                            } while ((uint64_t)((int64_t)v44 << 2) != v45);
                        }
                    }
                    v11 = *(ptr_u *)&local_238[40];
                    *(uint32_u *)v43 = *(uint32_u *)&local_64[16];
                    v4 = v30;
                }
            continue_b44:
                v15 = v27;
            } while ((uint64_t)v15 > (uint64_t)v11);
        }
    L_b48:
        v10 = *(uint64_u *)&local_238[48];
        if ((uint64_t)v14 == v10 && v27 == v11) {
            v46 = *(ptr_u *)&local_238[56];
            v46->f0x0_64 = (uint64_t)v4;
            v46->f0x8_64 = (uint64_t)v13;
            return;
        }
        if (v27 == v11) {
            v47 = v4->f0x0_32;
            if (v13 == v14) {
                v48 = v47;
            } else {
                v49 = (void *)v4 + 16;
                local_1f8 = v47;
                memcpy(local_1e8, v49, 379);
                v50 = *(ptr_u *)&local_238[32];
                *(uint64_u *)&local_1e8[380] = v4->f0x18c_64;
                v50->f0x8_32 = 0;
                v50->f0x0_64 = 0;
                v51 = v4->f0x1a0_32;
                *(uint32_u *)&local_64[12] = v51;
                if (v51 != 0) {
                    v52 = 0;
                    do {
                        *(uint32_u *)(local_238 + v52 + 468) = *(uint32_u *)((void *)v4 + v52 + 404);
                        v52 = v52 + 4;
                    } while ((uint64_t)((int64_t)v51 << 2) != v52);
                }
                v53 = (void *)v13 + 16;
                *(uint32_u *)&local_64[16] = v4->f0x1a4_32;
                v4->f0x0_32 = v13->f0x0_32;
                memcpy(v49, v53, 379);
                v4->f0x18c_64 = v13->f0x18c_64;
                if ((void *)v4 != v13) {
                    v54 = v13->f0x1a0_32;
                    v4->f0x1a0_32 = v54;
                    if (v54 != 0) {
                        v55 = 0;
                        do {
                            *(uint32_u *)((void *)v4 + v55 + 404) = *(uint32_u *)((void *)v13 + v55 + 404);
                            v55 = v55 + 4;
                        } while ((uint64_t)((int64_t)v54 << 2) != v55);
                    }
                }
                v4->f0x1a4_32 = v13->f0x1a4_32;
                v13->f0x0_32 = local_1f8;
                memcpy(v53, local_1e8, 379);
                v13->f0x18c_64 = *(uint64_u *)&local_1e8[380];
                if ((void *)&local_1f8 != v13) {
                    v56 = *(uint32_u *)&local_64[12];
                    v13->f0x1a0_32 = v56;
                    if (v56 != 0) {
                        v57 = 0;
                        do {
                            *(uint32_u *)((void *)v13 + v57 + 404) = *(uint32_u *)(local_238 + v57 + 468);
                            v57 = v57 + 4;
                        } while ((uint64_t)((int64_t)v56 << 2) != v57);
                    }
                }
                v13->f0x1a4_32 = *(uint32_u *)&local_64[16];
                v48 = v4->f0x0_32;
            }
            v58 = (void *)v4 + 16;
            local_1f8 = v48;
            memcpy(local_1e8, v58, 379);
            v59 = *(ptr_u *)&local_238[32];
            *(uint64_u *)&local_1e8[380] = v4->f0x18c_64;
            v59->f0x8_32 = 0;
            v59->f0x0_64 = 0;
            v60 = v4->f0x1a0_32;
            *(uint32_u *)&local_64[12] = v60;
            if (v60 != 0) {
                v61 = 0;
                do {
                    *(uint32_u *)(local_238 + v61 + 468) = *(uint32_u *)((void *)v4 + v61 + 404);
                    v61 = v61 + 4;
                } while ((uint64_t)((int64_t)v60 << 2) != v61);
            }
            v62 = (void *)v14 + 16;
            *(uint32_u *)&local_64[16] = v4->f0x1a4_32;
            v4->f0x0_32 = v14->f0x0_32;
            memcpy(v58, v62, 379);
            v4->f0x18c_64 = v14->f0x18c_64;
            if ((void *)v4 != v14) {
                v63 = v14->f0x1a0_32;
                v4->f0x1a0_32 = v63;
                if (v63 != 0) {
                    v64 = 0;
                    do {
                        *(uint32_u *)((void *)v4 + v64 + 404) = *(uint32_u *)((void *)v14 + v64 + 404);
                        v64 = v64 + 4;
                    } while ((uint64_t)((int64_t)v63 << 2) != v64);
                }
            }
            v4->f0x1a4_32 = v14->f0x1a4_32;
            v14->f0x0_32 = local_1f8;
            memcpy(v62, local_1e8, 379);
            v14->f0x18c_64 = *(uint64_u *)&local_1e8[380];
            if ((void *)&local_1f8 != v14) {
                v65 = *(uint32_u *)&local_64[12];
                v14->f0x1a0_32 = v65;
                if (v65 != 0) {
                    v66 = 0;
                    do {
                        *(uint32_u *)((void *)v14 + v66 + 404) = *(uint32_u *)(local_238 + v66 + 468);
                        v66 = v66 + 4;
                    } while ((uint64_t)((int64_t)v65 << 2) != v66);
                }
            }
            v15 = *(ptr_u *)&local_238[40];
            v14->f0x1a4_32 = *(uint32_u *)&local_64[16];
            v13 = (void *)v13 + 432;
            v14 = (void *)v14 + 432;
            v4 = (void *)v4 + 432;
            v11 = v15;
        } else if ((uint64_t)v14 == v10) {
            v67 = (void *)v4 - 432;
            if (v27 != v4) {
                v68 = (void *)v27 - 432;
                v69 = (void *)v27 - 416;
                local_1f8 = *(uint32_u *)v68;
                memcpy(local_1e8, v69, 379);
                v70 = (void *)v27 - 36;
                v71 = *(ptr_u *)&local_238[32];
                *(uint64_u *)&local_1e8[380] = *(uint64_u *)v70;
                v71->f0x8_32 = 0;
                v71->f0x0_64 = 0;
                v72 = (void *)v27 - 16;
                v73 = *(uint32_u *)v72;
                *(uint32_u *)&local_64[12] = v73;
                if (v73 != 0) {
                    v74 = 0;
                    do {
                        *(uint32_u *)(local_238 + v74 + 468) = *(uint32_u *)((void *)v27 + v74 - 28);
                        v74 = v74 + 4;
                    } while ((uint64_t)((int64_t)v73 << 2) != v74);
                }
                v75 = (void *)v27 - 12;
                v76 = (void *)v4 - 416;
                *(uint32_u *)&local_64[16] = *(uint32_u *)v75;
                *(uint32_u *)v68 = v67->f0x0_32;
                memcpy(v69, v76, 379);
                v77 = (void *)v4 - 36;
                *(uint64_u *)v70 = *(uint64_u *)v77;
                v78 = (void *)v4 - 16;
                v79 = *(uint32_u *)v78;
                *(uint32_u *)v72 = v79;
                if (v79 != 0) {
                    v80 = 0;
                    do {
                        *(uint32_u *)((void *)v27 + v80 - 28) = *(uint32_u *)((void *)v4 + v80 - 28);
                        v80 = v80 + 4;
                    } while ((uint64_t)((int64_t)v79 << 2) != v80);
                }
                v81 = (void *)v4 - 12;
                *(uint32_u *)v75 = *(uint32_u *)v81;
                v67->f0x0_32 = local_1f8;
                memcpy(v76, local_1e8, 379);
                *(uint64_u *)v77 = *(uint64_u *)&local_1e8[380];
                if ((void *)&local_1f8 != v67) {
                    v82 = *(uint32_u *)&local_64[12];
                    *(uint32_u *)v78 = v82;
                    if (v82 != 0) {
                        v83 = 0;
                        do {
                            *(uint32_u *)((void *)v4 + v83 - 28) = *(uint32_u *)(local_238 + v83 + 468);
                            v83 = v83 + 4;
                        } while ((uint64_t)((int64_t)v82 << 2) != v83);
                    }
                }
                *(uint32_u *)v81 = *(uint32_u *)&local_64[16];
            }
            v84 = (void *)v4 - 416;
            local_1f8 = v67->f0x0_32;
            memcpy(local_1e8, v84, 379);
            v85 = (void *)v4 - 36;
            v86 = *(ptr_u *)&local_238[32];
            *(uint64_u *)&local_1e8[380] = *(uint64_u *)v85;
            v86->f0x8_32 = 0;
            v86->f0x0_64 = 0;
            v87 = (void *)v4 - 16;
            v88 = *(uint32_u *)v87;
            *(uint32_u *)&local_64[12] = v88;
            if (v88 != 0) {
                v89 = 0;
                do {
                    *(uint32_u *)(local_238 + v89 + 468) = *(uint32_u *)((void *)v4 + v89 - 28);
                    v89 = v89 + 4;
                } while ((uint64_t)((int64_t)v88 << 2) != v89);
            }
            v90 = (void *)v4 - 12;
            v91 = (void *)v13 - 416;
            *(uint32_u *)&local_64[16] = *(uint32_u *)v90;
            v92 = (void *)v13 - 432;
            v67->f0x0_32 = v92->f0x0_32;
            memcpy(v84, v91, 379);
            v93 = (void *)v13 - 36;
            *(uint64_u *)v85 = *(uint64_u *)v93;
            if ((void *)v4 != v13) {
                v94 = *(uint32_u *)((void *)v13 - 16);
                *(uint32_u *)v87 = v94;
                if (v94 != 0) {
                    v95 = 0;
                    do {
                        *(uint32_u *)((void *)v4 + v95 - 28) = *(uint32_u *)((void *)v13 + v95 - 28);
                        v95 = v95 + 4;
                    } while ((uint64_t)((int64_t)v94 << 2) != v95);
                }
            }
            v96 = (void *)v13 - 12;
            *(uint32_u *)v90 = *(uint32_u *)v96;
            v92->f0x0_32 = local_1f8;
            memcpy(v91, local_1e8, 379);
            *(uint64_u *)v93 = *(uint64_u *)&local_1e8[380];
            if ((void *)&local_1f8 != v92) {
                v97 = *(uint32_u *)&local_64[12];
                *(uint32_u *)((void *)v13 - 16) = v97;
                if (v97 != 0) {
                    v98 = 0;
                    do {
                        *(uint32_u *)((void *)v13 + v98 - 28) = *(uint32_u *)(local_238 + v98 + 468);
                        v98 = v98 + 4;
                    } while ((uint64_t)((int64_t)v97 << 2) != v98);
                }
            }
            v11 = *(ptr_u *)&local_238[40];
            *(uint32_u *)v96 = *(uint32_u *)&local_64[16];
            v13 = v92;
            v4 = v67;
            v15 = (void *)v27 - 432;
        } else {
            v99 = (void *)v14 + 16;
            local_1f8 = v14->f0x0_32;
            memcpy(local_1e8, v99, 379);
            v100 = *(ptr_u *)&local_238[32];
            *(uint64_u *)&local_1e8[380] = v14->f0x18c_64;
            v100->f0x8_32 = 0;
            v100->f0x0_64 = 0;
            v101 = v14->f0x1a0_32;
            *(uint32_u *)&local_64[12] = v101;
            if (v101 != 0) {
                v102 = 0;
                do {
                    *(uint32_u *)(local_238 + v102 + 468) = *(uint32_u *)((void *)v14 + v102 + 404);
                    v102 = v102 + 4;
                } while ((uint64_t)((int64_t)v101 << 2) != v102);
            }
            v103 = (void *)v27 - 416;
            v15 = (void *)v27 - 432;
            *(uint32_u *)&local_64[16] = v14->f0x1a4_32;
            v14->f0x0_32 = v15->f0x0_32;
            memcpy(v99, v103, 379);
            v104 = (void *)v27 - 36;
            v14->f0x18c_64 = *(uint64_u *)v104;
            if ((void *)v14 != v15) {
                v105 = *(uint32_u *)((void *)v27 - 16);
                v14->f0x1a0_32 = v105;
                if (v105 != 0) {
                    v106 = 0;
                    do {
                        *(uint32_u *)((void *)v14 + v106 + 404) = *(uint32_u *)((void *)v27 + v106 - 28);
                        v106 = v106 + 4;
                    } while ((uint64_t)((int64_t)v105 << 2) != v106);
                }
            }
            v107 = (void *)v27 - 12;
            v14->f0x1a4_32 = *(uint32_u *)v107;
            v15->f0x0_32 = local_1f8;
            memcpy(v103, local_1e8, 379);
            *(uint64_u *)v104 = *(uint64_u *)&local_1e8[380];
            if ((void *)&local_1f8 != v15) {
                v108 = *(uint32_u *)&local_64[12];
                *(uint32_u *)((void *)v27 - 16) = v108;
                if (v108 != 0) {
                    v109 = 0;
                    do {
                        *(uint32_u *)((void *)v27 + v109 - 28) = *(uint32_u *)(local_238 + v109 + 468);
                        v109 = v109 + 4;
                    } while ((uint64_t)((int64_t)v108 << 2) != v109);
                }
            }
            v11 = *(ptr_u *)&local_238[40];
            *(uint32_u *)v107 = *(uint32_u *)&local_64[16];
            v14 = (void *)v14 + 432;
        }
    }
}

void sub_1437a65f0(struct s_1437a65f0_0 *a1, struct s_1437a65f0_1 *a2, struct s_1437a65f0_2 *a3)
{
    uint32_t v1, v2, v3, v8, v13, v18, v23;
    void *v4, *v6, *v9, *v14, *v16, *v19, *v24, *v26;
    uint64_t v5, v11, v15, v21, v28;
    int32_t v7, v10, v12, v17, v20, v22, v25, v27, v29;
    uint8_t local_200[8];
    uint8_t local_1f8[20];
    uint8_t local_1c8[392];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 >= v2) {
        v3 = v1;
    } else {
        v4 = (void *)a2 + 16;
        memcpy(local_1c8, v4, 379);
        v5 = a2->f0x18c_64;
        *(uint64_u *)local_1f8 = 0;
        *(uint32_u *)&local_1f8[8] = 0;
        v6 = (void *)a2 + 404;
        v7 = a2->f0x1a0_32;
        *(uint64_u *)local_200 = v5;
        *(uint32_u *)&local_1f8[12] = v7;
        if (v7 != 0) {
            memcpy(local_1f8, v6, (int64_t)v7 << 2);
        }
        v8 = a2->f0x1a4_32;
        *(uint32_u *)&local_1f8[16] = v8;
        a2->f0x0_32 = v2;
        v9 = (void *)a1 + 16;
        memcpy(v4, v9, 379);
        a2->f0x18c_64 = a1->f0x18c_64;
        if ((void *)a2 != a1) {
            v10 = a1->f0x1a0_32;
            a2->f0x1a0_32 = v10;
            if (v10 != 0) {
                v11 = 0;
                do {
                    *(uint32_u *)(v6 + v11) = *(uint32_u *)((void *)a1 + v11 + 404);
                    v11 = v11 + 4;
                } while ((uint64_t)((int64_t)v10 << 2) != v11);
            }
        }
        a2->f0x1a4_32 = a1->f0x1a4_32;
        a1->f0x0_32 = v1;
        memcpy(v9, local_1c8, 379);
        a1->f0x18c_64 = *(uint64_u *)local_200;
        v12 = *(uint32_u *)&local_1f8[12];
        a1->f0x1a0_32 = v12;
        if (v12 != 0) {
            memcpy((void *)a1 + 404, local_1f8, (int64_t)v12 << 2);
        }
        a1->f0x1a4_32 = v8;
        v3 = a2->f0x0_32;
    }
    v13 = a3->f0x0_32;
    if (v13 >= v3) {
        return;
    }
    v14 = (void *)a3 + 16;
    memcpy(local_1c8, v14, 379);
    v15 = a3->f0x18c_64;
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    v16 = (void *)a3 + 404;
    v17 = a3->f0x1a0_32;
    *(uint32_u *)&local_1f8[12] = v17;
    if (v17 != 0) {
        memcpy(local_1f8, v16, (int64_t)v17 << 2);
    }
    v18 = a3->f0x1a4_32;
    *(uint32_u *)&local_1f8[16] = v18;
    a3->f0x0_32 = v3;
    v19 = (void *)a2 + 16;
    *(uint32_u *)local_200 = v18;
    memcpy(v14, v19, 379);
    a3->f0x18c_64 = a2->f0x18c_64;
    if ((void *)a3 != a2) {
        v20 = a2->f0x1a0_32;
        a3->f0x1a0_32 = v20;
        if (v20 != 0) {
            v21 = 0;
            do {
                *(uint32_u *)(v16 + v21) = *(uint32_u *)((void *)a2 + v21 + 404);
                v21 = v21 + 4;
            } while ((uint64_t)((int64_t)v20 << 2) != v21);
        }
    }
    a3->f0x1a4_32 = a2->f0x1a4_32;
    a2->f0x0_32 = v13;
    memcpy(v19, local_1c8, 379);
    a2->f0x18c_64 = v15;
    v22 = *(uint32_u *)&local_1f8[12];
    a2->f0x1a0_32 = v22;
    if (v22 != 0) {
        memcpy((void *)a2 + 404, local_1f8, (int64_t)v22 << 2);
    }
    a2->f0x1a4_32 = *(uint32_u *)local_200;
    v23 = a1->f0x0_32;
    if (v13 >= v23) {
        return;
    }
    memcpy(local_1c8, v19, 379);
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    v24 = (void *)a2 + 404;
    v25 = a2->f0x1a0_32;
    *(uint32_u *)&local_1f8[12] = v25;
    if (v25 != 0) {
        memcpy(local_1f8, v24, (int64_t)v25 << 2);
    }
    *(uint32_u *)&local_1f8[16] = *(uint32_u *)local_200;
    a2->f0x0_32 = v23;
    v26 = (void *)a1 + 16;
    memcpy(v19, v26, 379);
    a2->f0x18c_64 = a1->f0x18c_64;
    if ((void *)a2 != a1) {
        v27 = a1->f0x1a0_32;
        a2->f0x1a0_32 = v27;
        if (v27 != 0) {
            v28 = 0;
            do {
                *(uint32_u *)(v24 + v28) = *(uint32_u *)((void *)a1 + v28 + 404);
                v28 = v28 + 4;
            } while ((uint64_t)((int64_t)v27 << 2) != v28);
        }
    }
    a2->f0x1a4_32 = a1->f0x1a4_32;
    a1->f0x0_32 = v13;
    memcpy(v26, local_1c8, 379);
    a1->f0x18c_64 = v15;
    v29 = *(uint32_u *)&local_1f8[12];
    a1->f0x1a0_32 = v29;
    if (v29 != 0) {
        memcpy((void *)a1 + 404, local_1f8, (int64_t)v29 << 2);
    }
    a1->f0x1a4_32 = *(uint32_u *)local_200;
    return;
}
