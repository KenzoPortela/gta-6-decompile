#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419596e0.h"
#include "unsorted/140003340.h"
#include "unsorted/140196e10.h"
#include "unsorted/140c271f0.h"
#include "unsorted/14143d110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e70390.h"
#include "unsorted/144f61f30.h"

void sub_1419596e0(struct s_1419596e0_0 *a1, uint32_t a2)
{
    uint128_t xmm7;
    struct s_1419596e0_33 *v1, *v3, *v8;
    struct s_1419596e0_34 *v2;
    uint32_t v4, v10, v14, v16, v20, v23, v27, v28, v29, v30, v32, v34, v35, v38, v39, v40, v41, v42,
        v62, v64, v65, v66, v71, v72, v73, v74;
    uint128_t v5, v47, v53;
    uint64_t v6, v7, v9, v15, v17, v18, v21, v22, v25, v31, v36, v48, v51, v52, v55, v57, v58, v67, v68;
    struct s_1419596e0_36 *v11;
    struct s_1419596e0_35 *v12, *v13;
    void *v19, *v24, *v26, *v37, *v69;
    struct s_1419596e0_37 *v33, *v43, *v61, *v63, *v70;
    v256_t v44, v45, v46, v49, v50, v54, v56, v59, v60;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;

    a1->f0x18_32 = a2;
    v1 = *(ptr_u *)(sub_144f61f30(a2) + 624);
    a1->f0x10_64 = (uint64_t)v1;
    v2 = (struct s_1419596e0_34 *)sub_140c275f0(v1, 0x9e66c5f3739d29d4);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419596e0_33 *)a1->f0x10_64;
    v4 = v3->f0x144_32;
    if (v4 == 0) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = v4;
    v7 = 0;
    do {
        if (v7 == (uint32_t)v6 - 1) {
            v8 = v3;
        } else {
            v9 = VCALL(v3, 1)(v3);
            v8 = *(ptr_u *)(v3->f0x148_64 + (uint64_t)*(uint16_u *)(v9 + (v7 << 1)) * 24 + 24);
        }
        v10 = v8->f0xdc_32;
        if (v10 == 0) goto continue_b6;
        v11 = (struct s_1419596e0_36 *)v2->f0x50_64;
        if ((void *)v11 == v8) {
            v12 = (struct s_1419596e0_35 *)v8->f0x148_64;
        } else {
            v13 = (struct s_1419596e0_35 *)v8->f0x148_64;
            v14 = v8->f0x144_32;
            v15 = (uint64_t)v13 + 24;
            if (v14 >= 2) {
                v16 = v11->f0x10_32;
                v17 = (uint64_t)v14 - 1;
                do {
                    v18 = v17 >> 1;
                    v19 = (void *)(v15 + ((v18 + (v17 & 0xfffffffffffffffe)) << 3));
                    v20 = *(uint32_u *)(v19 + 8);
                    v17 = v20 >= v16 ? v18 : ~v18 + v17;
                    v15 = v20 < v16 ? (uint64_t)v19 + 24 : v15;
                } while ((int64_t)v17 > 0);
            }
            v21 = mulhi_s64(v15 - (uint64_t)v13, 0x2aaaaaaaaaaaaaab);
            v12 = (void *)v13 + (uint64_t)(uint8_t)(((uint32_t)v21 >> 2) + (uint32_t)(v21 >> 63)) * 24;
        }
        v22 = (uint64_t)v8->f0xcc_32 * 20 + v8->f0xa0_64 + (uint64_t)v8->f0xd0_32 * 20 + (uint64_t)v8->f0xd4_32 * 20 + (uint64_t)v8->f0xd8_32 * 20;
        v23 = v2->f0x1c_32 + v12->f0x10_32;
        v24 = (void *)v8->f0xf0_64;
        local_b8 = v23;
        v25 = 0;
        do {
            v26 = (void *)(v22 + v25 * 20);
            if (*(uint32_u *)(v26 + 4) != v23) goto continue_b15;
            v27 = *(uint32_u *)(v24 + *(uint32_u *)(v26 + 12) + 4);
            v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = v27;
            v31 = *(uint32_u *)(v26 + 16);
            for (;;) {
                v32 = a1->f0x0_32;
                v33 = (struct s_1419596e0_37 *)a1->f0x8_64;
                if (v32 == 0) {
                    v34 = 0;
                } else {
                    v35 = v32 - 1;
                    v36 = ((v29 >> 16) ^ v29) & v35;
                    v37 = (void *)v33 + v36 * 24;
                    v38 = *(uint32_u *)v37;
                    if (v38 != v30) {
                        v39 = v38;
                        while (v39 != 0) {
                            v36 = ((uint32_t)(((uint64_t)v37 - (uint64_t)v33 + 24) >> 3) * 0xaaaaaaab) & v35;
                            v37 = (void *)v33 + v36 * 24;
                            v40 = *(uint32_u *)v37;
                            if (v40 == v30) goto L_b54;
                            v39 = v40;
                        }
                        if (a1->f0x4_32 != v32 * 75 / 100) break;
                        v34 = v32;
                        goto L_b27;
                    }
                L_b54:
                    if (v32 == (uint32_t)v36) goto continue_b15;
                    for (;;) {
                        if (*(uint32_u *)((void *)v33 + (uint64_t)(uint32_t)v36 * 24) != 0) goto continue_b15;
                        if (v35 == (uint32_t)v36) goto continue_b15;
                        v36 = (uint32_t)(v36 + 1);
                    }
                }
            L_b27:
                v41 = v32 << 1;
                local_bc = v31;
                local_b4 = v30;
                v42 = v41 < 33 ? 32 : v41;
                v43 = (struct s_1419596e0_37 *)sub_144d9c140(8, ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4));
                v31 = (uint32_t)v31;
                a1->f0x8_64 = (uint64_t)v43;
                a1->f0x0_32 = v42;
                v44 = zext256_64((uint64_t)v42 - 1);
                v45 = v_shuffle64x4(v44, v44, 0, 0, 0, 0);
                v46 = xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v47 = trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000);
                v48 = 0;
                do {
                    v49 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                    v50 = or256(v49, *(v256_u *)&g_145f43780);
                    v51 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
                    v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v5);
                    if (((uint8_t)v52 & 1) != 0) {
                        v43->f0x0_32 = 0;
                    }
                    if (((uint8_t)(v52 >> 16) & 1) != 0) {
                        v43->f0x18_32 = 0;
                    }
                    v53 = v_truncsats32to16x8(zext256_128(v47));
                    v54 = concat256_128(v53, v_truncsats32to16x8(v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                    v55 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) ^ v5);
                    if (((uint8_t)v55 & 1) != 0) {
                        v43->f0x30_32 = 0;
                    }
                    if (((uint8_t)(v55 >> 16) & 1) != 0) {
                        v43->f0x48_32 = 0;
                    }
                    v56 = or256(v49, *(v256_u *)&g_145f437a0);
                    v57 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v56) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
                    v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v5);
                    if (((uint8_t)(v58 >> 32) & 1) != 0) {
                        v43->f0x60_32 = 0;
                    }
                    if (((uint8_t)(v58 >> 48) & 1) != 0) {
                        v43->f0x78_32 = 0;
                    }
                    v59 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46);
                    v60 = concat256_128(v_truncsats32to16x8(v59), v53);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                        v43->f0x90_32 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                        v43->f0xa8_32 = 0;
                    }
                    v48 = v48 + 8;
                    v43 = (void *)v43 + 192;
                } while ((((uint64_t)v42 + 7) & 0xfffffffffffffff8) != v48);
                if (v34 != 0) {
                    v61 = v33;
                    for (;;) {
                        v62 = v61->f0x0_32;
                        if (v62 != 0) {
                            v63 = (struct s_1419596e0_37 *)a1->f0x8_64;
                            v64 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                            v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                            v66 = a1->f0x0_32 - 1;
                            v67 = ((v65 >> 16) ^ v65) & v66;
                            if (*(uint32_u *)((void *)v63 + v67 * 24) == 0) {
                                v68 = v67 * 3;
                            } else {
                                do {
                                    v67 = ((uint32_t)(((uint64_t)&v63->f0x18_32 + v67 * 24 - (uint64_t)v63) >> 3) * 0xaaaaaaab) & v66;
                                } while (*(uint32_u *)((void *)v63 + v67 * 24) != 0);
                                v68 = v67 * 3;
                            }
                            v69 = (void *)v63 + (v68 << 3);
                            *(uint32_u *)v69 = v62;
                            *(uint64_u *)(v69 + 8) = v61->f0x8_64;
                            *(uint64_u *)(v69 + 16) = v61->f0x10_64;
                            v61->f0x0_32 = 0;
                            *(uint128_u *)&v61->f0x8_64 = 0;
                        }
                        if ((uint64_t)&v61->f0x18_32 == (uint64_t)v33 + (uint64_t)v34 * 24) break;
                        v61 = (void *)v61 + 24;
                    }
                }
                v30 = v30;
                if (v33 != NULL) {
                    sub_144d9c130(v33);
                }
            }
            *(uint32_u *)v37 = v30;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v70 = (struct s_1419596e0_37 *)a1->f0x8_64;
            v71 = a1->f0x0_32;
            v72 = (uint32_t)(((uint64_t)v37 - (uint64_t)v70) >> 3) * 0xaaaaaaab;
            if (v71 == v72) {
                v73 = v72;
            } else {
                v73 = v72;
                for (;;) {
                    if (*(uint32_u *)((void *)v70 + (uint64_t)v73 * 24) != 0) break;
                    v74 = v73 + 1;
                    if (v71 == v74) {
                        v73 = v71;
                        break;
                    }
                    v73 = v74;
                }
            }
            sub_144e70390((void *)v70 + (uint64_t)v73 * 24 + 8, v31, v8);
        continue_b15:
            v25 = v25 + 1;
        } while (v25 != v10);
    continue_b6:
        v6 = v3->f0x144_32;
        v7 = v7 + 1;
    } while (v7 < v6);
    return;
}
