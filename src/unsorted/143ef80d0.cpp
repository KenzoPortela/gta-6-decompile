#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef80d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000eac0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140065740.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1404b5930.h"
#include "unsorted/140643e70.h"
#include "unsorted/140672c70.h"
#include "unsorted/14067afb0.h"
#include "unsorted/140936a60.h"
#include "unsorted/140dd6840.h"
#include "unsorted/1412267b0.h"
#include "unsorted/14143d110.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143ecd900.h"
#include "unsorted/143eceb10.h"
#include "unsorted/143ed4f80.h"
#include "unsorted/143ef79c0.h"
#include "unsorted/144045fa0.h"
#include "unsorted/1447a8bf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e70220.h"
#include "unsorted/144eac490.h"
#include "unsorted/144eac4a0.h"
#include "unsorted/144f189d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145054e90.h"
#include "unsorted/145054ee0.h"
#include "unsorted/1452bd430.h"
#include "unsorted/14535c230.h"
#include "unsorted/145590570.h"
#include "unsorted/1455c88e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_143ef80d0(struct s_143dde5c0_0 *a1)
{
    sub_143dde5c0(a1); return;
}

void *sub_143ef80e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v8;
    uint64_t v4, v7;
    struct s_143ef80e0_32 *v5;
    uint8_t v9, v10;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = ((struct s_140088aa0_34 *)(((char *)(a2)) + (v4 << 5)));
    v6 = *(uint32_u *)v5;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + ((uint64_t)a2 + 32) - (uint64_t)a2) >> 5) & v1;
            v7 = v4 << 5;
            v5 = ((struct s_140088aa0_34 *)(((char *)(a2)) + v7));
            v8 = *(uint32_u *)v5;
            v9 = v8 != 0;
            if ((v9 & (v8 != a3)) != 0) continue;
            v10 = v9;
            if (v10 == 0) {
                return NULL;
            }
            return (void *)(v5->f0xc_8 != 0 ? (uint64_t)v5 + 8 : 0);
        }
    }
    v10 = v6 != 0;
    if (v10 != 0) {
        return (void *)(v5->f0xc_8 != 0 ? (uint64_t)v5 + 8 : 0);
    }
    return NULL;
}

void sub_143ef81a0(void)
{
    struct s_143ef81e0_0 *v1;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1498fad28));
    if (v1 != NULL) {
        sub_143ef81e0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1498fad28 = 0;
    return;
}

void sub_143ef81e0(struct s_143ef81e0_0 *a1)
{
    uint32_t v1, v7, v9, v10, v11, v12, v14, v15;
    void *v2, *v4, *v6, *v8, *v13;
    uint64_t v3;
    struct s_143ef81e0_32 *v5;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b20;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = ((struct s_1400856c0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8)));
            if (v5 != NULL) {
                v6 = (void *)v5->f0x30_64;
                v7 = v5->f0x2c_32;
                v8 = v6;
                v9 = v7;
                while (v9 != 0) {
                    if (*(uint32_u *)v8 != 0) {
                        *(uint32_u *)v8 = 0;
                        v10 = v5->f0x2c_32 - 1;
                        v5->f0x2c_32 = v10;
                        v9 = v10;
                    }
                    v8 = ((char *)(v8)) + 32;
                }
                if (((v6 == NULL) | ((uint64_t)v5 + 56 == (uint64_t)v6)) == 0) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                sub_144d9c130(((uint64_t)(v5)));
            }
            for (;;) {
                v11 = (uint32_t)v3 + 1;
                if (v11 >= v1) {
                    if (v11 == v1) {
                        v2 = (void *)a1->f0x8_64;
                        goto L_b20;
                    }
                    v3 = v11;
                } else {
                    if (*(uint32_u *)(((char *)(v2)) + ((uint64_t)v11 << 4)) != 0) break;
                    v3 = v11;
                }
            }
            v3 = v11;
        }
    }
L_b20:
    v12 = a1->f0x4_32;
    v13 = v2;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v15 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 512;
    a1->f0x8_64 = 0;
    return;
}

void *sub_143ef8300(uint32_t a1)
{
    struct s_143ef8300_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v11;
    uint64_t v3, v7, v10;
    uint8_t v9, v12;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1498fad28));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v3 = v1->f0x8_64;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = ((v6 >> 16) ^ v6) & v4;
    v8 = *(uint32_u *)(v3 + (v7 << 4));
    v9 = v8 != 0;
    if (v8 != 0 && v8 != a1) {
        do {
            v7 = (uint32_t)(((v7 << 4) + (v3 + 16) - v3) >> 4) & v4;
            v10 = v7 << 4;
            v11 = *(uint32_u *)(v3 + v10);
            v12 = v11 != 0;
        } while ((v12 & (v11 != a1)) != 0);
        v9 = v12;
    }
    if (v9 == 0) {
        return NULL;
    }
    return *(ptr_u *)(v3 + (v7 << 4) + 8);
}

void sub_143ef83b0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149fee628))); return;
}

void sub_143ef83c0(struct s_143ef83c0_0 *a1, struct s_143ef83c0_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1;
    uint64_t v2, v4, v5, v7, v8, v9, v10, v11, v12, v18, v19, v22, v23, v25, v27, v28, v36, v38, v40,
        v42, v44, v49, v52, v58, v62, v64, v66, v68, v69, v71, v74, v75, v76, v78, v85, v89, v90, v92,
        v94, v96, v99, v106, v108, v109, v110;
    uint16_t v3;
    uint32_t v6, v33, v34, v35, v37, v39, v41, v43, v47, v48, v53, v54, v55, v56, v57, v59, v60, v61,
        v63, v65, v67, v70, v72, v73, v77, v84, v95, v98, v100;
    uint128_t v13, v16;
    v256_t v14, v15, v17, v20, v21, v24, v26, v29, v30;
    struct s_143ef83c0_32 *v31, *v32;
    struct s_143ef83c0_33 *v45;
    int32_t v46, v82, v83, v86, v103;
    int64_t v50, v104, v105;
    bool v51;
    struct s_143ef83c0_35 *v79;
    struct s_14535c230_1 *v80;
    struct s_143ef83c0_37 *v81;
    struct s_143ef83c0_39 *v87;
    struct s_144f189d0_0 *v88;
    struct s_144f189d0_1 *v91;
    struct s_145054e90_0 *v93;
    void *v97, *v101, *v107;
    struct s_143ef83c0_42 *v102;
    struct s_143ef9210_0 *v111;
    uint8_t local_178[8];
    uint8_t local_170[136];
    uint8_t local_e8[64];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    *(ptr_u *)&local_a8[8] = a1;
    v1 = a1->f0xf0_8;
    *(uint64_u *)&local_e8[32] = a3;
    v2 = sub_144eac4f0(v1);
    sub_140644b10(((struct s_140005030_32 *)(local_e8)), (uint32_t)v2);
    sub_140644ef0();
    v3 = a2->f0x8_16;
    if (v3 == 0) {
        v4 = (uint64_t)local_a8;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (((uint64_t)((uint32_t)v3 * 100 + 74) * 0x369d037) >> 32) - 1;
        v8 = (v7 >> 1) | v7;
        v9 = (v8 >> 2) | v8;
        v10 = (v9 >> 4) | v9;
        v11 = (v10 >> 8) | v10;
        v12 = (v11 >> 16) | v11;
        __chkstk();
        v4 = (uint64_t)local_178 - ((v12 * 24 + 39) & 0xfffffffffffffff0);
        v13 = v_eq32x4(__clobbered_xmm5, __clobbered_xmm5);
        v14 = zext256_32((uint32_t)v12);
        v15 = v_shuffle64x4(v14, v14, 0, 0, 0, 0);
        v16 = trunc128_256(v15) | u128(0x8000000000000000, 0x8000000000000000);
        v17 = or256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = 0;
        v19 = v4;
        do {
            v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
            v21 = or256(v20, v256(0x3, 0x2, 0x1, 0x0));
            v22 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
            v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v13);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + 24) = 0;
            }
            v24 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
            v25 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v13);
            if (((uint8_t)v25 & 1) != 0) {
                *(uint32_u *)(v19 + 48) = 0;
            }
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)(v19 + 72) = 0;
            }
            v26 = or256(v20, v256(0x7, 0x6, 0x5, 0x4));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v16));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v13);
            if (((uint8_t)(v28 >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + 96) = 0;
            }
            if (((uint8_t)(v28 >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + 120) = 0;
            }
            v29 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v30 = concat256_128(v_truncsats32to16x8(v29), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v13) >> 32) & 1) != 0) {
                *(uint32_u *)(v19 + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v13) >> 48) & 1) != 0) {
                *(uint32_u *)(v19 + 168) = 0;
            }
            v18 = v18 + 8;
            v19 = v19 + 192;
        } while ((uint32_t)v12 - (uint64_t)((uint32_t)v12 & 7) + 8 != v18);
        v31 = (struct s_143ef83c0_32 *)a2->f0x0_64;
        v32 = v31;
        v5 = v12 + 1;
        v6 = 0;
        do {
            if (v32->f0xd_8 != 0) goto continue_b36;
            v33 = v32->f0x4_32;
            v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
            v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
            v36 = (uint32_t)v5;
            if ((uint32_t)v5 == 0) {
                __trap("bp");
            }
            v37 = (uint32_t)v5 - 1;
            v38 = v37 & ((v35 >> 16) ^ v35);
            v39 = *(uint32_u *)(v4 + v38 * 24);
            if (v39 == v33) {
                v5 = v36;
                goto continue_b36;
            }
            if (v39 == 0) {
                v40 = v38 * 3;
            } else {
                do {
                    v38 = v37 & ((uint32_t)((v4 + 24 + v38 * 24 - v4) >> 3) * 0xaaaaaaab);
                    v41 = *(uint32_u *)(v4 + v38 * 24);
                    if (v41 == v33) {
                        v5 = v36;
                        goto continue_b36;
                    }
                } while (v41 != 0);
                v40 = v38 * 3;
            }
            if (v6 == (uint32_t)v5 * 75 / 100) {
                __trap("bp");
            }
            *(uint32_u *)(v4 + (v40 << 3)) = v33;
            if ((uint32_t)v5 == (uint32_t)v38) {
                v42 = v36;
            } else {
                for (;;) {
                    v42 = (uint32_t)v38;
                    if (*(uint32_u *)(v4 + v42 * 24) != 0) break;
                    v43 = (uint32_t)v38 + 1;
                    if ((uint32_t)v5 == v43) {
                        v42 = v36;
                        goto L_b34;
                    }
                    v38 = v43;
                }
            }
        L_b34:
            v44 = v4 + (uint64_t)(uint32_t)v42 * 24;
            *(uint8_t *)(v44 + 8) = 1;
            *(ptr_u *)(v44 + 16) = v32;
            v6 = v6 + 1;
            v5 = v36;
        continue_b36:
            v32 = ((struct s_143ef83c0_32 *)(((char *)((void *)v32)) + 16));
        } while ((uint64_t)v32 != ((uint32_t)__clobbered_r10 << 4) + (uint64_t)v31);
    }
    v45 = ((struct s_14000eac0_32 *)(*(ptr_u *)&local_a8[8]));
    v46 = v45->f0x4_32;
    if (v46 < 1) {
        v47 = v5;
        v48 = v46;
    } else {
        v49 = v4 + 24;
        v50 = 0;
        v48 = v46;
        do {
            v51 = (uint32_t)v5 == 0;
            if (!v51) {
                v52 = v50 * 48;
                v53 = *(uint32_u *)(*(uint64_u *)(v45->f0x8_64 + v52 + 16) + 32);
                if (v53 != 0) {
                    v54 = v5 - 1;
                    v55 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                    v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                    v57 = (v56 >> 16) ^ v56;
                    v58 = v57 & v54;
                    v59 = *(uint32_u *)(v4 + v58 * 24);
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v59 != 0);
                    if (v59 != 0 && v59 != v53) {
                        do {
                            v58 = ((uint32_t)((v49 + v58 * 24 - v4) >> 3) * 0xaaaaaaab) & v54;
                            v60 = *(uint32_u *)(v4 + v58 * 24);
                            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v60 != 0);
                        } while (v60 != 0 && v60 != v53);
                    }
                    if ((uint8_t)r13 != 0) {
                        v47 = v5;
                        if (v51) {
                            __trap("bp");
                        }
                        v61 = (uint32_t)v5 - 1;
                        v62 = v61 & v57;
                        v63 = *(uint32_u *)(v4 + v62 * 24);
                        if (v63 != v53) {
                            if (v63 == 0) {
                                v64 = v62 * 3;
                            } else {
                                do {
                                    v62 = v61 & ((uint32_t)((v49 + v62 * 24 - v4) >> 3) * 0xaaaaaaab);
                                    v65 = *(uint32_u *)(v4 + v62 * 24);
                                    if (v65 == v53) goto L_b59;
                                } while (v65 != 0);
                                v64 = v62 * 3;
                            }
                            if (v6 == (uint32_t)v5 * 75 / 100) {
                                __trap("bp");
                            }
                            *(uint32_u *)(v4 + (v64 << 3)) = v53;
                            if ((uint32_t)v5 == (uint32_t)v62) {
                                v66 = v47;
                            } else {
                                for (;;) {
                                    v66 = (uint32_t)v62;
                                    if (*(uint32_u *)(v4 + v66 * 24) != 0) break;
                                    v67 = (uint32_t)v62 + 1;
                                    if ((uint32_t)v5 == v67) {
                                        v66 = v47;
                                        goto L_b73;
                                    }
                                    v62 = v67;
                                }
                            }
                        L_b73:
                            v68 = (uint32_t)v66;
                            v69 = v4 + v68 * 24;
                            *(uint8_t *)(v69 + 8) = 1;
                            *(uint64_u *)(v69 + 16) = 0;
                            v6 = v6 + 1;
                            goto L_b65;
                        }
                    L_b59:
                        if ((uint32_t)v5 == (uint32_t)v62) {
                            v70 = v47;
                            v68 = v70;
                        } else {
                            for (;;) {
                                v71 = (uint32_t)v62;
                                if (*(uint32_u *)(v4 + v71 * 24) != 0) break;
                                v72 = (uint32_t)v62 + 1;
                                if ((uint32_t)v5 == v72) {
                                    v73 = v47;
                                    v68 = v73;
                                    goto L_b65;
                                }
                                v62 = v72;
                            }
                            v68 = (uint32_t)v71;
                        }
                    L_b65:
                        v45 = ((struct s_14000eac0_32 *)(*(ptr_u *)&local_a8[8]));
                        *(uint8_t *)(v4 + v68 * 24 + 8) = 0;
                        v74 = v45->f0x8_64 + v52 + 41;
                        *(uint8_t *)v74 = *(uint8_t *)v74 + 1;
                        v48 = v45->f0x4_32;
                        goto continue_b66;
                    }
                }
                v45 = ((struct s_14000eac0_32 *)(*(ptr_u *)&local_a8[8]));
            }
            v47 = v5;
        continue_b66:
            v50 = v50 + 1;
            v5 = v47;
        } while (v50 < (int32_t)v48);
    }
    if (v47 == 0) {
        v75 = 0;
    } else {
        v76 = v4;
        v75 = 0;
        while (*(uint32_u *)v76 == 0) {
            v75 = v75 + 1;
            if (v47 == v75) goto L_b119;
            v76 = v76 + 24;
        }
    }
    if ((uint32_t)v75 != v47) {
        *(ptr_u *)&local_e8[40] = ((char *)((void *)v45)) + 16;
        v77 = 0;
        for (;;) {
            v78 = v4 + (uint64_t)(uint32_t)v75 * 24;
            if (*(uint8_t *)(v78 + 8) == 1) {
                v79 = ((struct s_140072420_39 *)(*(ptr_u *)(v78 + 16)));
                *(uint32_u *)&local_e8[60] = v77;
                v80 = (struct s_14535c230_1 *)sub_143ef8300(v79->f0x4_32);
                if (v80 == NULL) {
                    v77 = *(uint32_u *)&local_e8[60];
                    v45 = ((struct s_14000eac0_32 *)(*(ptr_u *)&local_a8[8]));
                } else {
                    sub_1455c88e0(((struct s_1455c88e0_0 *)(local_170)), v80, v79->f0x8_64, *(uint8_t *)(*(uint64_u *)&local_a8[8] + 240));
                    sub_145590570(((struct s_145590570_0 *)(local_170)), sub_14535c230(sub_145054f10(), v80));
                    v81 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[8]));
                    v82 = v81->f0x4_32;
                    if ((uint32_t)v82 == v81->f0x0_32) {
                        v83 = v82 / 2;
                        v84 = ((uint32_t)(v82 + 1) < 3 ? 1 : v83) + v82;
                        if (v84 < 5) {
                            v85 = *(uint64_u *)&local_e8[40];
                            v86 = v82;
                        } else {
                            v85 = sub_144d9c140(8, ((int64_t)(int32_t)v84 << 4) + ((int64_t)(int32_t)v84 << 5));
                            v86 = *(uint32_u *)(*(uint64_u *)&local_a8[8] + 4);
                        }
                        *(uint64_u *)&local_e8[48] = v85;
                        *(uint32_u *)&local_e8[56] = v84;
                        if (v86 != 0) {
                            v87 = ((struct s_143ef83c0_39 *)(*(ptr_u *)&local_a8[8]));
                            v88 = ((struct s_144f189d0_0 *)(*(ptr_u *)&local_e8[48]));
                            v89 = v86;
                            v90 = (v89 << 4) + (v89 << 5);
                            *(uint64_u *)&local_e8[24] = v90;
                            v91 = (struct s_144f189d0_1 *)v87->f0x8_64;
                            *(ptr_u *)&local_e8[16] = v91;
                            do {
                                *(uint64_u *)&local_e8[8] = v90;
                                if (v88 != NULL) {
                                    sub_144f189d0(v88, v91);
                                }
                                v92 = *(uint64_u *)&local_e8[8];
                                v90 = v92 - 48;
                                v88 = ((struct s_144f189d0_0 *)(((char *)((void *)v88)) + 48));
                                v91 = ((struct s_144f189d0_1 *)(((char *)((void *)v91)) + 48));
                            } while (v92 != 48);
                            v93 = ((struct s_1404b5930_34 *)(*(ptr_u *)&local_e8[16]));
                            v94 = *(uint64_u *)&local_e8[24];
                            do {
                                sub_145054e90(v93);
                                v93 = ((struct s_1404b5930_34 *)(((char *)((void *)v93)) + 48));
                                v94 = v94 - 48;
                            } while (v94 != 0);
                        }
                        v81 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[8]));
                        v95 = *(uint32_u *)&local_e8[60];
                        v96 = v81->f0x8_64;
                        if (((v96 == 0) | (*(uint64_u *)&local_e8[40] == v96)) == 0) {
                            sub_144d9c130(v96);
                            v81 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[8]));
                        }
                        v97 = *(ptr_u *)&local_e8[48];
                        v98 = *(uint32_u *)&local_e8[56];
                        v81->f0x8_64 = (uint64_t)v97;
                        v81->f0x0_32 = v98;
                        v99 = v81->f0x4_32;
                    } else {
                        v99 = (uint32_t)v82;
                        v97 = (void *)v81->f0x8_64;
                        v95 = *(uint32_u *)&local_e8[60];
                    }
                    v81->f0x4_32 = v99 + 1;
                    if (v97 != NULL) {
                        sub_144f189d0(((struct s_144f189d0_0 *)(((char *)(v97)) + (int64_t)(int32_t)v99 * 48)), ((struct s_144f189d0_1 *)(local_170)));
                    }
                    sub_145054e90(((struct s_1404b5930_34 *)(local_170)));
                    v77 = v95 + 1;
                    v45 = ((struct s_14000eac0_32 *)(*(ptr_u *)&local_a8[8]));
                }
            }
            for (;;) {
                v100 = (uint32_t)v75 + 1;
                if (v100 >= v47) {
                    if (v100 != v47) {
                        v75 = v100;
                        continue;
                    }
                    if (v77 == 0) goto L_b119;
                    sub_144eac4a0(((struct s_140ba3960_32 *)(local_170)), ((struct s_140003340_34 *)(v45->f0xd0_64)), v45, 0xffffffff);
                    v101 = *(ptr_u *)(*(uint64_u *)&local_a8[8] + 8);
                    sub_144e70220(((struct s_1400095e0_32 *)(*(uint64_u *)&local_a8[8])), ((struct s_144e702d0_0 *)(local_170)), ((char *)(v101)) + (uint64_t)v48 * 48, ((char *)(v101)) + (int64_t)*(int32_u *)(*(uint64_u *)&local_a8[8] + 4) * 48);
                    v102 = ((struct s_143ef83c0_42 *)(*(ptr_u *)&local_a8[8]));
                    v103 = v102->f0x4_32;
                    if (*(uint64_u *)(*(uint64_u *)&local_e8[32] + 8) == 0 || (int32_t)v48 >= v103) {
                        v104 = v103;
                    } else {
                        v105 = (int32_t)v48;
                        v106 = (v105 << 4) + (v105 << 5);
                        do {
                            sub_144eac490(((struct s_140ba3960_32 *)(local_170)), (uint32_t)v105);
                            v107 = *(ptr_u *)&local_e8[32];
                            v108 = *(uint64_u *)v107;
                            v109 = *(uint64_u *)(((char *)(v107)) + 8);
                            v110 = v102->f0x8_64 + v106;
                            if (v108 == 0) {
                                ((fn_t)v109)(local_170, v110, v110, v102);
                            } else {
                                ((fn_t)v109)(v108, local_170, v110, v102);
                            }
                            v102 = ((struct s_143ef83c0_42 *)(*(ptr_u *)&local_a8[8]));
                            v105 = v105 + 1;
                            v104 = (int32_t)v102->f0x4_32;
                            v106 = v106 + 48;
                        } while (v105 < v104);
                    }
                    v111 = (struct s_143ef9210_0 *)v102->f0x8_64;
                    sub_143ef9210(v111, ((struct s_14006aff0_33 *)(((char *)((void *)v111)) + v104 * 48)), v104);
                    sub_144eac600(((struct s_144eac600_0 *)(local_170)));
                    goto L_b119;
                }
                if (*(uint32_u *)(v4 + (uint64_t)v100 * 24) != 0) break;
                v75 = v100;
            }
            v75 = v100;
        }
    }
    for (;;) {
    L_b119:
        if (v6 == 0) break;
        if (*(uint32_u *)v4 == 0) {
            v4 = v4 + 24;
        } else {
            *(uint32_u *)v4 = 0;
            v6 = v6 - 1;
            v4 = v4 + 24;
        }
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_e8)));
    return;
}

void sub_143ef9210(struct s_143ef9210_0 *a1, struct s_143ef9210_1 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v7, v10, v11, v16, v21, v23, v29, v32, v33, v34, v36, v37, v50, v53, v57;
    struct s_143ef9210_1 *v2, *v27, *v38, *v41, *v44, *v47, *v48, *v49;
    int64_t v3, v6, v8, v9, v12, v15, v17, v18, v19, v20, v22, v24;
    void *v13, *v14, *v25, *v26, *v35;
    struct s_143ef98e0_1 *v28, *v31;
    struct s_143ef9210_0 *v30, *v39, *v40, *v51, *v52, *v55, *v56;
    int32_t v42, v43, v45, v46, v54;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1584) {
        v2 = a2;
        do {
            local_90 = (uint64_t)a2;
            v3 = v1 / 96;
            if (a3 < 1) {
                v4 = v1 / 48;
                v5 = v4 - 1;
                local_78 = v5;
                v6 = v5 >> 1;
                local_80 = v5 * 48 + (uint64_t)a1;
                local_88 = ((v6 + (v5 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
                for (;;) {
                    v7 = v3 - 1;
                    sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(((char *)((void *)a1)) + v7 * 48)));
                    if (v3 > v6) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v8 = v10 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v11 * 48) >= *(int32_u *)(((char *)((void *)a1)) + v8 * 48)) {
                                v8 = v11;
                            }
                            sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v9 * 48)), ((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v8 * 48)));
                            v9 = v8;
                        } while (v9 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v8 == v6) {
                        sub_1452bd430(((struct s_1404b5930_34 *)(local_88)), ((struct s_1404b5930_34 *)(local_80)));
                        v8 = local_78;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((char *)((void *)a1)) + v12 * 48;
                            if (*(int32_u *)v13 >= (int32_t)local_70) break;
                            sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v8 * 48)), ((struct s_1404b5930_34 *)(v13)));
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v8 * 48)), ((struct s_1404b5930_34 *)(&local_70)));
                    sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                    if (v3 > 1) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(local_90 - (uint64_t)a1) < 49) {
                    return;
                }
                for (;;) {
                    v14 = (void *)(local_90 - 48);
                    sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(v14)));
                    sub_1452bd430(((struct s_1404b5930_34 *)(v14)), ((struct s_1404b5930_34 *)(a1)));
                    local_90 = (uint64_t)v14;
                    v15 = (uint64_t)v14 - (uint64_t)a1;
                    v16 = (v15 >> 4) * -6148914691236517205;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = v20 << 1;
                            v22 = v21 + 2;
                            v19 = v21 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + v22 * 48) >= *(int32_u *)(((char *)((void *)a1)) + v19 * 48)) {
                                v19 = v22;
                            }
                            sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v20 * 48)), ((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v19 * 48)));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v16 & 1) == 0 && v19 == v18) {
                        sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v18 * 48)), ((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v17 * 48)));
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b88;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((char *)((void *)a1)) + ((v24 + (v23 & 0xfffffffffffffffe)) << 4);
                        if (*(int32_u *)v25 >= (int32_t)local_70) break;
                        sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v19 * 48)), ((struct s_1404b5930_34 *)(v25)));
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b88:
                    sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)a1)) + v19 * 48)), ((struct s_1404b5930_34 *)(&local_70)));
                    sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                    if (v15 <= 48) {
                        return;
                    }
                }
            }
            v26 = (void *)local_90;
            local_78 = a3;
            local_80 = (uint64_t)v2;
            v27 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + v3 * 48));
            v28 = ((struct s_14006aff0_33 *)(((char *)(v26)) - 48));
            v29 = (uint64_t)v28 - (uint64_t)a1;
            if ((int64_t)v29 < 1921) {
                v30 = a1;
                v31 = v28;
            } else {
                v32 = ((v29 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v33 = v32 << 1;
                v34 = (v32 << 4) + (v32 << 5);
                v35 = ((char *)((void *)a1)) + v34;
                local_88 = (uint64_t)v35;
                sub_143ef98e0(a1, ((struct s_14006aff0_33 *)(v35)), ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + v32 * 96)));
                v36 = -v32;
                v37 = (v36 << 4) + (v36 << 5);
                sub_143ef98e0(((struct s_14006aff0_33 *)(((char *)((void *)v27)) + v37)), v27, ((struct s_14006aff0_33 *)(((char *)((void *)v27)) + v34)));
                v31 = ((struct s_14006aff0_33 *)(((char *)((void *)v28)) + v37));
                sub_143ef98e0(((struct s_14006aff0_33 *)(((char *)((void *)v28)) + (((-v33 << 1) - v33) << 4))), v31, v28);
                v30 = (struct s_143ef9210_0 *)local_88;
            }
            sub_143ef98e0(v30, v27, v31);
            v2 = (struct s_143ef9210_1 *)local_90;
            a2 = v27;
            while ((uint64_t)a2 > (uint64_t)a1) {
                v38 = ((struct s_14006aff0_33 *)(((char *)((void *)a2)) - 48));
                if (a2->f0x0_32 != v38->f0x0_32) break;
                a2 = v38;
            }
            v39 = ((struct s_14006aff0_33 *)(((char *)((void *)v27)) + 48));
            while ((uint64_t)v39 < (uint64_t)v2) {
                if (a2->f0x0_32 != v39->f0x0_32) break;
                v39 = ((struct s_14006aff0_33 *)(((char *)((void *)v39)) + 48));
            }
            v40 = v39;
            v41 = a2;
            for (;;) {
                if ((uint64_t)v39 < (uint64_t)v2) {
                    v42 = a2->f0x0_32;
                    v43 = v39->f0x0_32;
                    if (v42 >= v43) {
                        if (v42 > v43) goto L_143ef93ba;
                        if (v39 != v40) {
                            sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(v40)));
                            sub_1452bd430(((struct s_1404b5930_34 *)(v40)), ((struct s_1404b5930_34 *)(v39)));
                            sub_1452bd430(((struct s_1404b5930_34 *)(v39)), ((struct s_1404b5930_34 *)(&local_70)));
                            sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                        }
                        v40 = ((struct s_14006aff0_33 *)(((char *)((void *)v40)) + 48));
                    }
                    v39 = ((struct s_14006aff0_33 *)(((char *)((void *)v39)) + 48));
                    continue;
                }
            L_143ef93ba:
                if ((uint64_t)v41 > (uint64_t)a1) {
                    v44 = ((struct s_14006aff0_33 *)(((char *)((void *)v41)) - 48));
                    for (;;) {
                        v45 = v44->f0x0_32;
                        v46 = a2->f0x0_32;
                        if (v45 < v46) goto continue_b27;
                        v41 = ((struct s_14006aff0_33 *)(((char *)((void *)v44)) + 48));
                        if (v46 < v45) break;
                        v47 = ((struct s_14006aff0_33 *)(((char *)((void *)a2)) - 48));
                        if (v41 != a2) {
                            sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(v47)));
                            sub_1452bd430(((struct s_1404b5930_34 *)(v47)), ((struct s_1404b5930_34 *)(v44)));
                            sub_1452bd430(((struct s_1404b5930_34 *)(v44)), ((struct s_1404b5930_34 *)(&local_70)));
                            sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                        }
                        a2 = v47;
                    continue_b27:
                        if ((uint64_t)v44 <= (uint64_t)a1) {
                            v41 = v44;
                            break;
                        }
                        v44 = ((struct s_14006aff0_33 *)(((char *)((void *)v44)) - 48));
                    }
                    v2 = (struct s_143ef9210_1 *)local_90;
                }
                if ((void *)v39 == v2 && (void *)v41 == a1) break;
                if ((void *)v41 == a1) {
                    if (v40 != v39) {
                        sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(a2)));
                        sub_1452bd430(((struct s_1404b5930_34 *)(a2)), ((struct s_1404b5930_34 *)(v40)));
                        sub_1452bd430(((struct s_1404b5930_34 *)(v40)), ((struct s_1404b5930_34 *)(&local_70)));
                        sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                    }
                    sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(a2)));
                    sub_1452bd430(((struct s_1404b5930_34 *)(a2)), ((struct s_1404b5930_34 *)(v39)));
                    sub_1452bd430(((struct s_1404b5930_34 *)(v39)), ((struct s_1404b5930_34 *)(&local_70)));
                    sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                    v39 = ((struct s_14006aff0_33 *)(((char *)((void *)v39)) + 48));
                    a2 = ((struct s_14006aff0_33 *)(((char *)((void *)a2)) + 48));
                    v40 = ((struct s_14006aff0_33 *)(((char *)((void *)v40)) + 48));
                } else {
                    v48 = ((struct s_14006aff0_33 *)(((char *)((void *)v41)) - 48));
                    if ((void *)v39 == v2) {
                        v49 = ((struct s_14006aff0_33 *)(((char *)((void *)a2)) - 48));
                        if (v41 != a2) {
                            sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(v48)));
                            sub_1452bd430(((struct s_1404b5930_34 *)(v48)), ((struct s_1404b5930_34 *)(v49)));
                            sub_1452bd430(((struct s_1404b5930_34 *)(v49)), ((struct s_1404b5930_34 *)(&local_70)));
                            sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                        }
                        v40 = ((struct s_14006aff0_33 *)(((char *)((void *)v40)) - 48));
                        sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(v49)));
                        sub_1452bd430(((struct s_1404b5930_34 *)(v49)), ((struct s_1404b5930_34 *)(v40)));
                        sub_1452bd430(((struct s_1404b5930_34 *)(v40)), ((struct s_1404b5930_34 *)(&local_70)));
                        sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                        a2 = v49;
                    } else {
                        sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(v39)));
                        sub_1452bd430(((struct s_1404b5930_34 *)(v39)), ((struct s_1404b5930_34 *)(v48)));
                        sub_1452bd430(((struct s_1404b5930_34 *)(v48)), ((struct s_1404b5930_34 *)(&local_70)));
                        sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
                        v39 = ((struct s_14006aff0_33 *)(((char *)((void *)v39)) + 48));
                    }
                    v2 = (struct s_143ef9210_1 *)local_90;
                    v41 = v48;
                }
            }
            v50 = local_78;
            a3 = (v50 >> 2) + (v50 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(local_80 - (uint64_t)v40)) {
                sub_143ef9210(v40, v2, a3);
                v2 = a2;
                v40 = a1;
            } else {
                sub_143ef9210(a1, a2, a3);
                a1 = v40;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1583);
        a1 = v40;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v51 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 48));
    if ((void *)v51 == a2) {
        return;
    }
    v52 = a1;
    v53 = 0xffffffffffffffd0;
    do {
        sub_144f189d0(((struct s_144f189d0_0 *)(&local_70)), ((struct s_144f189d0_1 *)(v51)));
        v54 = local_70;
        if (v54 >= (int32_t)a1->f0x0_32) {
            v55 = ((struct s_14006aff0_33 *)(((char *)((void *)v51)) - 48));
            if (v54 >= (int32_t)v55->f0x0_32) {
                v55 = v51;
                goto continue_b57;
            }
            for (;;) {
                sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)v55)) + 48)), ((struct s_1404b5930_34 *)(v55)));
                v56 = ((struct s_14006aff0_33 *)(((char *)((void *)v55)) - 48));
                if ((int32_t)local_70 < (int32_t)v56->f0x0_32) {
                    v55 = v56;
                } else {
                    break;
                }
            }
        } else {
            v57 = 0;
            do {
                sub_1452bd430(((struct s_1404b5930_34 *)(((char *)((void *)v51)) + v57)), ((struct s_1404b5930_34 *)(((char *)((void *)v52)) + v57)));
                v57 = v57 - 48;
            } while (v53 != v57);
            v55 = a1;
        }
    continue_b57:
        sub_1452bd430(((struct s_1404b5930_34 *)(v55)), ((struct s_1404b5930_34 *)(&local_70)));
        sub_145054e90(((struct s_1404b5930_34 *)(&local_70)));
        v51 = ((struct s_14006aff0_33 *)(((char *)((void *)v51)) + 48));
        v52 = ((struct s_14006aff0_33 *)(((char *)((void *)v52)) + 48));
        v53 = v53 - 48;
    } while ((void *)v51 != a2);
    return;
}

void sub_143ef98e0(struct s_143ef98e0_0 *a1, struct s_143ef98e0_1 *a2, struct s_143ef98e0_2 *a3)
{
    int32_t v1, v2;
    uint8_t local_50[48];

    v1 = a2->f0x0_32;
    if (v1 >= (int32_t)a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_144f189d0(((struct s_144f189d0_0 *)(local_50)), ((struct s_144f189d0_1 *)(a2)));
        sub_1452bd430(((struct s_1404b5930_34 *)(a2)), ((struct s_1404b5930_34 *)(a1)));
        sub_1452bd430(((struct s_1404b5930_34 *)(a1)), ((struct s_1404b5930_34 *)(local_50)));
        sub_145054e90(((struct s_1404b5930_34 *)(local_50)));
        v2 = a2->f0x0_32;
    }
    if ((int32_t)a3->f0x0_32 < v2) {
        sub_144f189d0(((struct s_144f189d0_0 *)(local_50)), ((struct s_144f189d0_1 *)(a3)));
        sub_1452bd430(((struct s_1404b5930_34 *)(a3)), ((struct s_1404b5930_34 *)(a2)));
        sub_1452bd430(((struct s_1404b5930_34 *)(a2)), ((struct s_1404b5930_34 *)(local_50)));
        sub_145054e90(((struct s_1404b5930_34 *)(local_50)));
        if ((int32_t)a2->f0x0_32 < (int32_t)a1->f0x0_32) {
            sub_144f189d0(((struct s_144f189d0_0 *)(local_50)), ((struct s_144f189d0_1 *)(a2)));
            sub_1452bd430(((struct s_1404b5930_34 *)(a2)), ((struct s_1404b5930_34 *)(a1)));
            sub_1452bd430(((struct s_1404b5930_34 *)(a1)), ((struct s_1404b5930_34 *)(local_50)));
            sub_145054e90(((struct s_1404b5930_34 *)(local_50)));
        }
    }
    return;
}

struct s_143ef99a0_0 *sub_143ef99a0(struct s_143ef99a0_0 *a1, struct s_143ef99a0_1 *a2)
{
    struct s_1412267d0_0 *v1;

    v1 = (struct s_1412267d0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1412267d0(v1, a1->f0x8_32, a1->f0xc_32);
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    return a1;
}

struct class_14655f058 *class_14655f058::deleting_dtor(uint32_t a2)
{
    ((struct class_14655f048 *)((struct class_14655f048 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465603f0::vf4()
{
    struct class_1465603f0 *v1;

    v1 = (struct class_1465603f0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v1))->ctor_2(((struct class_14655e4e0 *)(this)));
        v1->vt = ((struct class_1465603f0_vtbl *)((void *)&g_1465603f0));
        v1->f0x30_64 = this->f0x30_64;
    }
    return;
}

void sub_143ef9a70(void)
{
    uint64_t r13;
    uint64_t v1, v4, v8, v14, v33, v48, v51, v60;
    uint32_t v2, v5, v11, v13, v15, v17, v19, v21, v30, v32, v34, v36, v38, v40, v47, v49, v50, v55, v57,
        v58, v61, v63, v65;
    void *v3, *v7;
    struct s_143ef9a70_34 *v6;
    int32_t v9, v12, v28, v31, v53, v56;
    struct s_143ef9a70_36 *v10;
    bool v16, v18, v23, v27, v35, v37, v42, v46, v59, v62, v67, v71;
    int64_t v20, v22, v24, v25, v26, v39, v41, v43, v44, v45, v64, v66, v68, v69, v70;
    struct s_143ef9a70_41 *v29;
    struct s_143ef9a70_45 *v52;
    struct s_143ef9a70_47 *v54;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3984;
    *(uint8_t *)v1 = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498fada8)));
    v2 = *(uint32_u *)&g_1498fadcc;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498fadd0;
        v4 = 0;
        v5 = v2;
        do {
            v6 = ((struct s_143ef9a70_34 *)(*(ptr_u *)*(uint64_u *)(((char *)(v3)) + (v4 << 3))));
            if (v6 != NULL) {
                sub_140644b10(((struct s_140005030_32 *)(&local_68)), v6->f0x378_32);
                sub_140644ef0();
                sub_143ef80d0(((struct s_143dde5c0_0 *)(v6->f0x380_64)));
                VCALL(v6, 10)(v6);
                sub_140645130();
                sub_140644920(((struct s_140005030_32 *)(&local_68)));
                v5 = *(uint32_u *)&g_1498fadcc;
                v3 = *(ptr_u *)&g_1498fadd0;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_60[24] = v1;
    v8 = *(uint64_u *)v7;
    *(uint64_u *)&local_60[16] = v8 + 5208;
    *(uint64_u *)&local_60[8] = v8 + 5232;
    do {
        sub_140644b10(((struct s_140005030_32 *)(local_60)), 0);
        sub_140644ef0();
        do {
        } while ((uint8_t)sub_144046c20() != 0);
        sub_140645130();
        v9 = *(uint32_u *)local_60;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)*(uint64_u *)&local_60[16] = v9;
        if (v9 != 4) {
            v10 = ((struct s_140644920_35 *)(*(ptr_u *)(g_14abc3c20 + ((int64_t)v9 << 3))));
        } else {
            v10 = NULL;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint32_u *)&local_60[4];
        *(ptr_u *)*(uint64_u *)&local_60[8] = v10;
        if (v11 != -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v12 = v11;
            } else {
                sub_1455db994();
                v12 = *(uint32_u *)&local_60[4];
                v10 = ((struct s_140644920_35 *)(*(ptr_u *)*(uint64_u *)&local_60[8]));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v10->f0x3988_32 << 2) + 5216) = v12;
            if (v12 >= 1) {
                v13 = v10->f0x20_32;
                for (;;) {
                    v14 = v13;
                    if ((v13 & 0x1ff0000) == 0) {
                        v15 = v10->f0x20_32;
                        v16 = v13 == v15;
                        v10->f0x20_32 = v16 ? v13 + 1 : v15;
                        if (v13 == v15) break;
                        v13 = v16 ? v14 : (uint64_t)v15;
                    } else {
                        v17 = v10->f0x20_32;
                        v18 = v13 == v17;
                        v10->f0x20_32 = v18 ? v13 + 256 : v17;
                        if (v13 != v17) {
                            v13 = v18 ? v14 : (uint64_t)v17;
                            continue;
                        }
                        v19 = ((uint32_t)v10->f0x28_64 >> 7) & 0xffffff;
                        v20 = v10->f0x28_64;
                        v21 = v19;
                        while (v21 != 0) {
                            if (v20 < 4294967296) {
                                pause();
                                v20 = v10->f0x28_64;
                            } else {
                                v22 = v10->f0x28_64;
                                v23 = v20 == v22;
                                v10->f0x28_64 = v23 ? v20 + -4294967296 : v22;
                                v24 = v23 ? v20 : v22;
                                if (v20 == v24) goto L_b36;
                                v20 = v24;
                            }
                            v21 = v21 - 1;
                        }
                        v25 = v10->f0x28_64;
                        do {
                            local_68 = v25;
                            for (; v25 <= 4294967295; v25 = local_68) {
                                if ((uint8_t)sub_140006180(((char *)((void *)v10)) + 40, 1, &local_68) != 0) goto L_b36;
                            }
                            v26 = v10->f0x28_64;
                            v27 = v25 == v26;
                            v10->f0x28_64 = v27 ? v25 + -4294967296 : v26;
                            v25 = v27 ? v25 : v26;
                        } while (local_68 != (uint64_t)v25);
                    L_b36:
                        v13 = v14;
                    }
                }
            }
        }
        sub_140644b10(((struct s_140005030_32 *)(local_60)), 1);
        sub_140644ef0();
        do {
        } while ((uint8_t)sub_144046c20() != 0);
        sub_140645130();
        v28 = *(uint32_u *)local_60;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)*(uint64_u *)&local_60[16] = v28;
        if (v28 != 4) {
            v29 = ((struct s_140644920_35 *)(*(ptr_u *)(g_14abc3c20 + ((int64_t)v28 << 3))));
        } else {
            v29 = NULL;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v30 = *(uint32_u *)&local_60[4];
        *(ptr_u *)*(uint64_u *)&local_60[8] = v29;
        if (v30 != -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v31 = v30;
            } else {
                sub_1455db994();
                v31 = *(uint32_u *)&local_60[4];
                v29 = ((struct s_140644920_35 *)(*(ptr_u *)*(uint64_u *)&local_60[8]));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v29->f0x3988_32 << 2) + 5216) = v31;
            if (v31 >= 1) {
                v32 = v29->f0x20_32;
                for (;;) {
                    v33 = v32;
                    if ((v32 & 0x1ff0000) == 0) {
                        v34 = v29->f0x20_32;
                        v35 = v32 == v34;
                        v29->f0x20_32 = v35 ? v32 + 1 : v34;
                        if (v32 == v34) break;
                        v32 = v35 ? v33 : (uint64_t)v34;
                    } else {
                        v36 = v29->f0x20_32;
                        v37 = v32 == v36;
                        v29->f0x20_32 = v37 ? v32 + 256 : v36;
                        if (v32 != v36) {
                            v32 = v37 ? v33 : (uint64_t)v36;
                            continue;
                        }
                        v38 = ((uint32_t)v29->f0x28_64 >> 7) & 0xffffff;
                        v39 = v29->f0x28_64;
                        v40 = v38;
                        while (v40 != 0) {
                            if (v39 < 4294967296) {
                                pause();
                                v39 = v29->f0x28_64;
                            } else {
                                v41 = v29->f0x28_64;
                                v42 = v39 == v41;
                                v29->f0x28_64 = v42 ? v39 + -4294967296 : v41;
                                v43 = v42 ? v39 : v41;
                                if (v39 == v43) goto L_b68;
                                v39 = v43;
                            }
                            v40 = v40 - 1;
                        }
                        v44 = v29->f0x28_64;
                        do {
                            local_68 = v44;
                            for (; v44 <= 4294967295; v44 = local_68) {
                                if ((uint8_t)sub_140006180(((char *)((void *)v29)) + 40, 1, &local_68) != 0) goto L_b68;
                            }
                            v45 = v29->f0x28_64;
                            v46 = v44 == v45;
                            v29->f0x28_64 = v46 ? v44 + -4294967296 : v45;
                            v44 = v46 ? v44 : v45;
                        } while (local_68 != (uint64_t)v44);
                    L_b68:
                        v32 = v33;
                    }
                }
            }
        }
        v47 = *(uint32_u *)&g_1498fadcc;
        if (v47 == 0) break;
        v48 = 0;
        v49 = 0;
        v50 = v47;
        do {
            v51 = v48 << 3;
            v52 = ((struct s_143ef9a70_45 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_1498fadd0 + v51)));
            if (v52 == NULL) {
                r13 = v49;
            } else {
                sub_140644b10(((struct s_140005030_32 *)(local_60)), v52->f0x378_32);
                sub_140644ef0();
                VCALL(v52, 10)(v52);
                r13 = (r13 & 0xffffffffffffff00) | 1;
                if (v52->f0x344_8 != 5 && v52->f0x344_8 != 6) {
                    VCALL(v52, 0)(v52, 1);
                    *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1498fadd0 + v51) = 0;
                    r13 = v49;
                }
                sub_140645130();
                v53 = *(uint32_u *)local_60;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)*(uint64_u *)&local_60[16] = v53;
                if (v53 != 4) {
                    v54 = ((struct s_140644920_35 *)(*(ptr_u *)(g_14abc3c20 + ((int64_t)v53 << 3))));
                } else {
                    v54 = NULL;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v55 = *(uint32_u *)&local_60[4];
                *(ptr_u *)*(uint64_u *)&local_60[8] = v54;
                if (v55 != -1) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v56 = v55;
                    } else {
                        sub_1455db994();
                        v56 = *(uint32_u *)&local_60[4];
                        v54 = ((struct s_140644920_35 *)(*(ptr_u *)*(uint64_u *)&local_60[8]));
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v54->f0x3988_32 << 2) + 5216) = v56;
                    if (v56 >= 1) {
                        v57 = v54->f0x20_32;
                        for (;;) {
                            if ((v57 & 0x1ff0000) == 0) {
                                v58 = v54->f0x20_32;
                                v59 = v57 == v58;
                                v54->f0x20_32 = v59 ? v57 + 1 : v58;
                                if (v57 == v58) break;
                                v57 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                            } else {
                                v60 = v57;
                                v61 = v54->f0x20_32;
                                v62 = v57 == v61;
                                v54->f0x20_32 = v62 ? v57 + 256 : v61;
                                if (v57 != v61) {
                                    v57 = v62 ? v60 : (uint64_t)v61;
                                    continue;
                                }
                                v63 = ((uint32_t)v54->f0x28_64 >> 7) & 0xffffff;
                                v64 = v54->f0x28_64;
                                v65 = v63;
                                while (v65 != 0) {
                                    if (v64 < 4294967296) {
                                        pause();
                                        v64 = v54->f0x28_64;
                                    } else {
                                        v66 = v54->f0x28_64;
                                        v67 = v64 == v66;
                                        v54->f0x28_64 = v67 ? v64 + -4294967296 : v66;
                                        v68 = v67 ? v64 : v66;
                                        if (v64 == v68) goto L_b105;
                                        v64 = v68;
                                    }
                                    v65 = v65 - 1;
                                }
                                v69 = v54->f0x28_64;
                                do {
                                    local_68 = v69;
                                    for (; v69 <= 4294967295; v69 = local_68) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v54)) + 40, 1, &local_68) != 0) goto L_b105;
                                    }
                                    v70 = v54->f0x28_64;
                                    v71 = v69 == v70;
                                    v54->f0x28_64 = v71 ? v69 + -4294967296 : v70;
                                    v69 = v71 ? v69 : v70;
                                } while (local_68 != (uint64_t)v69);
                            L_b105:
                                v57 = v60;
                            }
                        }
                    }
                }
                v50 = *(uint32_u *)&g_1498fadcc;
                v49 = r13;
            }
            v48 = v48 + 1;
        } while (v48 < v50);
    } while (((uint8_t)r13 & 1) != 0);
    *(uint8_t *)*(uint64_u *)&local_60[24] = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498fada8)));
    return;
}
