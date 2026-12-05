#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e55980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003b530.h"
#include "unsorted/140040120.h"
#include "unsorted/140072ed0.h"
#include "unsorted/140080df0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/140445800.h"
#include "unsorted/141c88f90.h"
#include "unsorted/1423dc100.h"
#include "unsorted/1423dc190.h"
#include "unsorted/143258110.h"
#include "unsorted/1439d9bb0.h"
#include "unsorted/143a402d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145647140.h"

int32_t sub_143e55980(uint64_t a1, struct class_14646d8b0 *a2, struct s_143e55980_2 *a3)
{
    uint64_t rsi;
    uint64_t v1, v3, v5, v7, v9;
    struct s_143e55980_32 *v2;
    struct s_143e55980_33 *v4;
    struct s_143e55980_34 *v6;
    struct s_143e55980_35 *v8;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143e55980_32 *)a3->f0x50_64;
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            if (v2->f0x8_16 != 0) {
                v3 = 0;
                do {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v2->f0x0_64 + (v3 << 3))));
                    v3 = v3 + 1;
                } while (v3 < v2->f0x8_16);
            }
        }
        v4 = (struct s_143e55980_33 *)a3->f0x58_64;
        if (v4 != NULL) {
            if (v4->f0x8_16 != 0) {
                v5 = 0;
                do {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v4->f0x0_64 + (v5 << 3))));
                    v5 = v5 + 1;
                } while (v5 < v4->f0x8_16);
            }
        }
        v6 = (struct s_143e55980_34 *)a3->f0x60_64;
        if (v6 != NULL) {
            if (v6->f0x8_16 != 0) {
                v7 = 0;
                do {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v6->f0x0_64 + (v7 << 3))));
                    v7 = v7 + 1;
                } while (v7 < v6->f0x8_16);
            }
        }
        v8 = (struct s_143e55980_35 *)a3->f0x68_64;
        if (v8 == NULL) {
            return v1;
        }
        if (v8->f0x8_16 != 0) {
            v9 = 0;
            do {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143e55aa0(a1, a2, *(uint64_u *)(v8->f0x0_64 + (v9 << 3))));
                v9 = v9 + 1;
            } while (v9 < v8->f0x8_16);
        }
    }
    return v1;
}

int8_t sub_143e55aa0(uint64_t a1, struct class_14646d8b0 *a2, struct s_143e55aa0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v5, v6, v9, v20, v55;
    uint8_t v2;
    struct s_143e55aa0_33 *v3;
    uint64_t v4, v10, v12, v13, v14, v15, v19, v22, v28, v30, v31, v33, v34, v35, v36, v37, v38, v40,
        v46, v48, v51, v54, v56, v64, v71, v78, v80, v81, v84, v85, v87, v88, v90, v93, v94, v100, v103,
        v133, v134, v135;
    int64_t v7;
    struct s_143e56710_0 *v8;
    uint32_t v11, v16, v18, v21, v25, v26, v29, v32, v41, v43, v44, v47, v50, v52, v53, v57, v58, v59,
        v62, v65, v66, v67, v69, v70, v72, v73, v74, v76, v79, v99, v132;
    struct s_143e55aa0_35 *v17;
    void *v23, *v27, *v45, *v49, *v68, *v77, *v82, *v83, *v86, *v89, *v91, *v92;
    int32_t v24, v60, v61, v63, v75;
    struct s_143e55aa0_36 *v39;
    bool v42;
    v256_t v95, v96, v97, v98, v101, v102, v106, v107, v108, v109, v111, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129;
    uint128_t v104, v105, v110, v112, v113, v130, v131;
    uint32_t local_1978;
    uint8_t local_18f8[1936];
    uint8_t local_1168[4184];
    uint8_t local_110[32];
    uint8_t local_f0[72];
    uint128_t local_a8;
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
    __chkstk();
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    local_1978 = 256;
    *(uint64_u *)&local_18f8[1928] = 256;
    *(ptr_u *)&local_f0[16] = a2;
    *(uint64_u *)&local_f0[64] = a1;
    v1 = a3->f0x36_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)a3->f0x8_64 + 56);
        *(ptr_u *)&local_f0[24] = v3;
        if (v3 == NULL) {
            *(uint64_u *)&local_f0[32] = 0;
            v4 = (uint64_t)&local_1978;
            v5 = v1;
        } else {
            v6 = v3->f0x38_16;
            if (v6 == 0) {
                return 0 & 1;
            }
            v7 = f32_to_i64_trunc(f32_round_floor((float)(int32_t)(uint32_t)v6 * 0.8f));
            __chkstk();
            v4 = (uint64_t)&local_1978 - ((((uint64_t)(uint32_t)v7 << 2) + 15) & 0xfffffffffffffff0);
            v8 = *(ptr_u *)&local_f0[64];
            *(uint64_u *)&local_f0[32] = v4;
            sub_143e56450(v8, v4, v7, (void *)v3 + 48);
            v9 = a3->f0x36_16;
            if (v9 == 0) {
                *(uint64_u *)&local_1168[4176] = 0;
                *(uint64_u *)&local_f0[48] = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                v10 = 0;
                v11 = 0;
                goto L_b18;
            }
            v5 = v9;
        }
        v12 = *(uint64_u *)&local_f0[16];
        *(ptr_u *)&local_f0[8] = a3;
        v13 = v12 + 48;
        *(uint64_u *)&local_1168[4128] = v13;
        *(uint64_u *)&local_f0[48] = (v13 & 0xffffffffffffff00) | 1;
        v14 = 0;
        v15 = 0;
        v11 = 0;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(*(uint64_u *)(a3->f0x8_64 + (v14 << 3)) + 56);
            if (v17 == NULL) goto continue_b16;
            v18 = v15 + 1;
            *(uint32_u *)&local_f0[56] = v11;
            *(uint32_u *)&local_f0[40] = v18;
            *(uint32_u *)&local_18f8[1932] = v18;
            v19 = (uint64_t)local_1168 + ((uint64_t)(uint32_t)v15 << 4);
            sub_144fd9dd0(local_110, sub_14023cb90());
            v20 = v17->f0x28_16;
            *(uint64_u *)v19 = 0;
            *(uint32_u *)(v19 + 12) = v20;
            v21 = (uint32_t)((uint64_t)v20 + 31) >> 5;
            *(uint32_u *)(v19 + 8) = v21;
            if (v20 != 0) {
                v22 = v21 << 2;
                v23 = (void *)sub_144f97130(v22);
                *(ptr_u *)v19 = v23;
                if (v21 != 1) {
                    memset(v23, 0, v22);
                } else {
                    *(uint32_u *)v23 = 0;
                }
            }
            sub_144fd9d80(*(uint64_u *)local_110);
            v24 = v17->f0x28_16;
            v25 = *(uint32_u *)&local_f0[56];
            *(ptr_u *)local_f0 = v17;
            *(ptr_u *)(local_18f8 + ((uint64_t)v25 << 3) - 120) = v17;
            sub_14326ce50(*(uint64_u *)&local_1168[4128], local_110, local_f0);
            v26 = *(uint32_u *)&local_110[12];
            v27 = *(ptr_u *)local_110;
            v28 = v26 >> 4;
            v29 = (uint64_t)(v26 & 0xf) * 3;
            if (*(uint8_t *)&local_110[16] == 1) {
                v30 = (v29 << 4) + (v28 * 784 + (uint64_t)v27);
                *(ptr_u *)(v30 + 16) = v17;
                *(v256_u *)(v30 + 24) = v256(0, 0, 0, 0);
            }
            v31 = (v29 << 4) + ((uint64_t)v27 + v28 * 784);
            v32 = *(uint32_u *)(v31 + 44);
            v33 = *(uint64_u *)(v31 + 48);
            v34 = *(uint64_u *)&local_f0[32];
            v3 = *(ptr_u *)&local_f0[24];
            *(uint64_u *)(v4 - 24) = v19;
            *(uint64_u *)(v4 - 32) = v33;
            *(uint64_u *)(v4 - 16) = v34;
            v35 = sub_143e564e0(*(uint64_u *)&local_f0[64], v3, v17, v32, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v36 = *(uint64_u *)&local_f0[48];
            a3 = *(ptr_u *)&local_f0[8];
            v5 = a3->f0x36_16;
            v15 = *(uint32_u *)&local_f0[40];
            *(uint64_u *)&local_f0[48] = (v36 & 0xffffffffffffff00) | ((uint8_t)v36 & (uint8_t)v35);
            v11 = v25 + 1;
            v16 = (int32_t)v16 <= v24 ? (uint32_t)v24 : v16;
        continue_b16:
            v14 = v14 + 1;
        } while (v14 < v5);
        *(uint64_u *)&local_1168[4176] = v15;
        v10 = v16;
    L_b18:
        if (v3 != NULL) {
            if ((*(uint8_t *)&local_f0[48] & 1) != 0) {
                __chkstk();
                v37 = v4 - (((v10 << 2) + 15) & 0xfffffffffffffff0);
                *(uint64_u *)&local_f0[40] = v37;
                __chkstk();
                *(uint64_u *)&local_f0[64] = v37 - (((v10 << 1) + 15) & 0xfffffffffffffff0);
                if (v11 != 0) {
                    *(uint64_u *)&local_f0[16] = *(uint64_u *)&local_f0[16] + 48;
                    *(uint64_u *)&local_f0[8] = v11;
                    *(v256_u *)&local_1168[4128] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                    *(v256_u *)&local_1168[4096] = v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v38 = 0;
                    do {
                        v39 = *(ptr_u *)(local_18f8 + (v38 << 3) - 120);
                        v40 = (uint64_t)local_1168 + (v38 << 4);
                        v41 = *(uint32_u *)(v40 + 8);
                        *(uint64_u *)&local_f0[56] = v40;
                        v42 = v41 == 0;
                        if (v42) {
                            v43 = 0;
                            v44 = 0;
                        } else {
                            v45 = *(ptr_u *)*(uint64_u *)&local_f0[56];
                            v46 = 0;
                            for (;;) {
                                v47 = *(uint32_u *)(v45 + (v46 << 2));
                                if (v47 != 0) break;
                                v46 = v46 + 1;
                                if (v41 == v46) {
                                    v43 = 0;
                                    v44 = 0;
                                    goto L_b49;
                                }
                            }
                            if ((v46 >> 26) & 1) {
                                v43 = 0;
                                v44 = 0;
                            } else {
                                v48 = *(uint64_u *)&g_1498d57a8;
                                v49 = *(ptr_u *)&g_1498d5798;
                                v50 = v41 - 1;
                                v51 = *(uint32_u *)&g_1498d57b0;
                                v52 = *(uint32_u *)&g_1498d5724 & 0x3f;
                                *(uint64_u *)&local_f0[32] = v39->f0x20_64;
                                *(uint64_u *)&local_1168[4160] = v48;
                                *(uint64_u *)&local_1168[4168] = v51;
                                *(uint32_u *)&local_110[28] = v52 << 22;
                                v53 = ctz32(v47) | ((uint32_t)v46 << 5);
                                v43 = 0;
                                v44 = 0;
                                do {
                                    v54 = v43;
                                    v55 = *(uint16_u *)(*(uint64_u *)&local_f0[32] + ((uint64_t)v53 << 3) + 4);
                                    if (v55 == 0xffff) {
                                        *(uint32_u *)(*(uint64_u *)&local_f0[40] + (v54 << 2)) = 0x3fffff;
                                        *(uint16_u *)(*(uint64_u *)&local_f0[64] + (v54 << 1)) = v53;
                                        v56 = v53 >> 5;
                                        v57 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v53 & 0x1f) + 1)) & *(uint32_u *)(v45 + (v56 << 2));
                                        if (v57 == 0) {
                                            for (;;) {
                                                if (v50 == (uint32_t)v56) break;
                                                v56 = (uint32_t)v56 + 1;
                                                v58 = *(uint32_u *)(v45 + (v56 << 2));
                                                if (v58 != 0) {
                                                    v59 = v58;
                                                    v60 = ((uint32_t)v56 << 5) | ctz32(v59);
                                                    v61 = v60 >= *(int32_u *)(*(uint64_u *)&local_f0[56] + 12) ? -1 : v60;
                                                    goto L_b38;
                                                }
                                            }
                                            v61 = 0xffffffff;
                                            v44 = v44 + 1;
                                            goto continue_b45;
                                        }
                                        v62 = v57;
                                        v63 = ((uint32_t)v56 << 5) | ctz32(v62);
                                        v61 = v63 >= *(int32_u *)(*(uint64_u *)&local_f0[56] + 12) ? -1 : v63;
                                    L_b38:
                                        v44 = v44 + 1;
                                    } else {
                                        v64 = *(uint64_u *)(v3->f0x0_64 + ((uint64_t)v55 << 3));
                                        v65 = *(uint32_u *)(*(uint64_u *)&local_1168[4160] + ((v64 % *(uint64_u *)&local_1168[4168]) << 2));
                                        if (v65 == -1) {
                                            v66 = 0x3fffff;
                                        } else {
                                            v67 = v65;
                                            for (;;) {
                                                v68 = v49 + ((uint64_t)v67 << 4);
                                                if (*(uint64_u *)v68 == v64) break;
                                                v69 = *(uint32_u *)(v68 + 12);
                                                if (v69 == -1) {
                                                    v66 = 0x3fffff;
                                                    v3 = *(ptr_u *)&local_f0[24];
                                                    goto L_b41;
                                                }
                                                v67 = v69;
                                            }
                                            v70 = *(uint32_u *)(v68 + 8);
                                            v3 = *(ptr_u *)&local_f0[24];
                                            if (v70 == -1) {
                                                v66 = 0x3fffff;
                                            } else {
                                                v66 = (v70 & 0x3fffff) | *(uint32_u *)&local_110[28];
                                            }
                                        }
                                    L_b41:
                                        *(uint32_u *)(*(uint64_u *)&local_f0[40] + (v54 << 2)) = v66;
                                        *(uint16_u *)(*(uint64_u *)&local_f0[64] + (v54 << 1)) = v53;
                                        v71 = v53 >> 5;
                                        v72 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v53 & 0x1f) + 1)) & *(uint32_u *)(v45 + (v71 << 2));
                                        if (v72 != 0) {
                                            v73 = v72;
                                        } else {
                                            do {
                                                if (v50 == (uint32_t)v71) {
                                                    v43 = v43 + 1;
                                                    goto L_b49;
                                                }
                                                v71 = (uint32_t)v71 + 1;
                                                v74 = *(uint32_u *)(v45 + (v71 << 2));
                                            } while (v74 == 0);
                                            v73 = v74;
                                        }
                                        v75 = ((uint32_t)v71 << 5) | ctz32(v73);
                                        if (v75 >= *(int32_u *)(*(uint64_u *)&local_f0[56] + 12)) {
                                            v43 = v43 + 1;
                                            goto L_b49;
                                        }
                                        v61 = v75;
                                    }
                                continue_b45:
                                    v43 = v43 + 1;
                                    v53 = v61;
                                } while ((int32_t)v53 > -1);
                            }
                        }
                    L_b49:
                        *(ptr_u *)local_f0 = v39;
                        sub_14326ce50(*(uint64_u *)&local_f0[16], local_110, local_f0);
                        v76 = *(uint32_u *)&local_110[12];
                        v77 = *(ptr_u *)local_110;
                        v78 = v76 >> 4;
                        v79 = (uint64_t)(v76 & 0xf) * 3;
                        if (*(uint8_t *)&local_110[16] == 1) {
                            v80 = (v79 << 4) + (v78 * 784 + (uint64_t)v77);
                            *(ptr_u *)(v80 + 16) = v39;
                            *(v256_u *)(v80 + 24) = v256(0, 0, 0, 0);
                        }
                        v81 = (v79 << 4) + ((uint64_t)v77 + v78 * 784);
                        v82 = (void *)(v81 + 24);
                        v83 = (void *)(v81 + 28);
                        *(uint32_u *)v83 = 0;
                        if (v43 == 0) {
                            *(uint32_u *)(v81 + 44) = 0;
                        } else {
                            v84 = v43;
                            v85 = v84 << 1;
                            if (*(uint32_u *)v82 < v43) {
                                v86 = (void *)(v81 + 32);
                                v87 = *(uint64_u *)v86;
                                if (v87 != 0) {
                                    sub_144d9c130(v87);
                                }
                                *(uint64_u *)v86 = 0;
                                *(uint32_u *)v82 = 0;
                                v88 = sub_144d9c140(2, v85);
                                *(uint64_u *)v86 = v88;
                                if (v88 == 0) {
                                    __trap("bp");
                                }
                                v3 = *(ptr_u *)&local_f0[24];
                                *(uint32_u *)v82 = v43;
                            }
                            memcpy(*(uint64_u *)(v81 + 32), *(uint64_u *)&local_f0[64], v85);
                            *(uint32_u *)v83 = v43;
                            v89 = (void *)(v81 + 44);
                            *(uint32_u *)v89 = 0;
                            v90 = v84 << 2;
                            v91 = (void *)(v81 + 40);
                            if (*(uint32_u *)v91 < v43) {
                                v92 = (void *)(v81 + 48);
                                v93 = *(uint64_u *)v92;
                                if (v93 != 0) {
                                    sub_144d9c130(v93);
                                }
                                *(uint64_u *)v92 = 0;
                                *(uint32_u *)v91 = 0;
                                v94 = sub_144d9c140(4, v90);
                                *(uint64_u *)v92 = v94;
                                if (v94 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v91 = v43;
                            }
                            memcpy(*(uint64_u *)(v81 + 48), *(uint64_u *)&local_f0[40], v90);
                            *(uint32_u *)v89 = v43;
                        }
                        v95 = *(v256_u *)&local_1168[4128];
                        v96 = *(v256_u *)&local_1168[4096];
                        v97 = concat256_128(__clobbered_ymm9h, xmm9);
                        v98 = v_eq32x8(v97, v97);
                        if (v42) {
                            v99 = 0;
                        } else {
                            v100 = *(uint64_u *)*(uint64_u *)&local_f0[56];
                            v101 = zext256_64((uint64_t)v41 - 1);
                            v102 = xor256(v95, v_shuffle64x4(v101, v101, 0, 0, 0, 0));
                            v103 = 0;
                            v104 = 0;
                            v105 = 0;
                            do {
                                v106 = v_shuffle64x4(zext256_64(v103), zext256_64(v103), 0, 0, 0, 0);
                                v107 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v95, or256(v106, v256(0x7, 0x6, 0x5, 0x4))), v102)), v_truncsats32to16x8(v_sgt64x4(xor256(v95, or256(v106, v256(0x3, 0x2, 0x1, 0x0))), v102)));
                                v108 = v_shuffle64x4(v107, v107, 0, 2, 1, 3);
                                v109 = xor256(v98, v108);
                                v110 = ((uint128_t)v_truncsats32to16x4(extract128_256(v109, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v109));
                                v111 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v110, v110, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=read",   v100,   v103,   trunc128_256(v111),   extract128_256(v111, 128),   &v112,   &v113);
                                v103 = v103 + 8;
                                v114 = concat256_128(v112, v113);
                                v115 = and256(v96, v114);
                                v116 = and256(v96, v_lshr16x16(v114, 4));
                                v117 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v116, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v116))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v115, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v115))));
                                v118 = v_shuffle32x8(v117, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                                v119 = v_shuffle32x8(v117, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                                v120 = or256(v_subsatu8x32(v118, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v118));
                                v121 = v_add16x16(and256(v120, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v120, 8));
                                v122 = v_add32x8(and256(v121, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v121, 16));
                                v123 = or256(v_subsatu8x32(v119, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v119));
                                v124 = v_add16x16(and256(v123, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v123, 8));
                                v125 = v_add32x8(and256(v124, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v124, 16));
                                v126 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v122, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v122, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v125, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v125, 32))));
                                v127 = concat256_128(v105, v104);
                                v128 = v_add32x8(v_shuffle64x4(v126, v126, 0, 2, 1, 3), v127);
                                v104 = trunc128_256(v128);
                                v105 = extract128_256(v128, 128);
                            } while ((((uint64_t)v41 + 7) & 0xfffffffffffffff8) != v103);
                            v129 = v_select32x8(v_shuffle64x4(v108, v108, 0, 2, 1, 3), v127, v128);
                            v130 = v_add32x4(v_shuffle32x4(extract128_256(v129, 128), trunc128_256(v129), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v129, 128), trunc128_256(v129), 1, 3, 5, 7));
                            v131 = v_add32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                            v99 = v_add32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                        }
                        v38 = v38 + 1;
                        *(uint64_u *)(v81 + 56) = v44 == v99 ? 0 : (uint64_t)v3;
                        xmm9 = trunc128_256(v98);
                    } while (v38 != *(uint64_u *)&local_f0[8]);
                }
            }
        }
        v132 = *(uint64_u *)&local_1168[4176];
        if (v132 == 0) {
            return (uint8_t)*(uint64_u *)&local_f0[48] & 1;
        }
        v133 = 0;
        do {
            v134 = *(uint64_u *)(local_18f8 + v133 + 1936);
            if (v134 != 0) {
                sub_144d9c130(v134);
            }
            v135 = v133 + 16;
            *(uint128_u *)(local_1168 + v133) = 0;
            v133 = v135;
        } while ((uint64_t)v132 << 4 != v133);
        v2 = *(uint64_u *)&local_f0[48];
    }
    return v2 & 1;
}

void sub_143e56450(struct s_143e56710_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    uint32_t v6;
    uint128_t local_58;

    v1 = a3;
    v2 = v1 << 2;
    v3 = (v1 << 4) + *(uint64_u *)a4;
    memset(a2, 0, v2);
    if (a3 != 0) {
        v4 = *(ptr_u *)a4;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            local_58 = *(uint128_t *)(v4 + (v5 << 2));
            *(uint32_u *)(a2 + v5) = (uint32_t)sub_143e56710(a1, &local_58, v6);
            v5 = v5 + 4;
        } while (v2 != v5);
    }
    return;
}

int32_t sub_143e564e0(struct s_143e564e0_0 *a1, struct s_143e564e0_1 *a2, struct s_143e564e0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    void *v1, *v2, *v3, *v20, *v22;
    uint64_t v4, v6, v7, v8, v16, v17, v18, v27, v28;
    uint32_t v5, v19, v21, v23, v24, v25, v26;
    uint16_t v9, v15;
    uint128_t v10, v11, v12;
    uint8_t v13, v14;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a4 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v3 + v4);
            if ((~v5 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_1498d5720, v5);
            }
            v4 = v4 + 4;
        } while ((uint64_t)a4 << 2 != v4);
    }
    if (a3->f0x28_16 == 0) {
        v6 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v7 = 0;
        v6 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v8 = a3->f0x20_64 + (v7 << 3);
            v9 = *(uint16_u *)v8;
            if (a1->f0x60_8 != 1) {
                v10 = *(uint32_u *)(v2 + ((uint64_t)v9 << 2));
                v11 = a1->f0x58_32;
                v12 = *(uint32_u *)(v2 + ((uint64_t)*(uint16_u *)(v8 + 2) << 2));
                v13 = (uint32_t)v_fcmp_olt32x4(v12, 0) | (uint32_t)v_fcmp_olt32x4(v11, v12);
                v14 = (uint32_t)(v_fcmp_ole32x4(0, v10) & v_fcmp_ole32x4(v10, v11));
            } else {
                v13 = 0.0f == *(float_u *)(a2->f0x30_64 + ((uint32_t)v9 << 4) + 12);
                v14 = v13;
            }
            if ((v13 & 1) == 0 || (v14 & 1) == 0) goto continue_b23;
            v15 = *(uint16_u *)(v8 + 4);
            if (v15 == 0xffff) {
                v16 = v7 >> 5 << 2;
                v17 = v16 + *(uint64_u *)v1;
                *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
            } else {
                v18 = *(uint64_u *)(a2->f0x0_64 + ((uint64_t)v15 << 3));
                v19 = *(uint32_u *)(*(uint64_u *)&g_1498d57a8 + ((v18 % *(uint32_u *)&g_1498d57b0) << 2));
                if (v19 == -1) {
                    v6 = 0;
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
                }
                v20 = *(ptr_u *)&g_1498d5798;
                v21 = v19;
                for (;;) {
                    v22 = v20 + ((uint64_t)v21 << 4);
                    if (*(uint64_u *)v22 == v18) break;
                    v23 = *(uint32_u *)(v22 + 12);
                    if (v23 == -1) {
                        v6 = 0;
                        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
                    }
                    v21 = v23;
                }
                v24 = *(uint32_u *)(v22 + 8);
                if (v24 == -1) {
                    v6 = 0;
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
                }
                v25 = v24 & 0x3fffff;
                if (v25 == 0x3fffff) {
                    v6 = 0;
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
                }
                v26 = ((*(uint32_u *)&g_1498d5724 & 0x3f) << 22) | v25;
                if (*(uint64_u *)sub_14003b530(&g_1498d5718, v26) == 0) {
                    if ((uint8_t)sub_1423dc190(v26) != 0) {
                        v6 = 0;
                        goto continue_b23;
                    }
                    v6 = 0;
                    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
                }
                sub_144d9ed60(*(uint32_u *)&g_1498d5720, v26);
                v27 = (uint32_t)v7 >> 5 << 2;
                v28 = v27 + *(uint64_u *)v1;
                *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
            }
        continue_b23:
            v7 = v7 + 1;
        } while (v7 < a3->f0x28_16);
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

float sub_143e56710(struct s_143e56710_0 *a1, struct s_143e56710_1 *a2, float a3)
{
    float v1, v8, v9;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = a2->f0xc_f32;
    if (v1 != 3.4028235e38f) {
        v2 = a2->f0x4_32;
        v3 = a2->f0x0_32;
        v4 = a2->f0x8_32;
        v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a1, v_fsub32x4(v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 48)), *(uint128_u *)((void *)a1 + 64))));
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        return f32_max_x86(v1, 1e-7f) * a1->f0x5c_f32 * a1->f0x54_f32 / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)) - a3, a1->f0x50_f32);
    }
    return -1.0f;
}
