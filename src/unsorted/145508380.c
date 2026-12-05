#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145508380.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140038aa0.h"
#include "unsorted/14011f640.h"
#include "unsorted/141287690.h"
#include "unsorted/141625780.h"
#include "unsorted/143253de0.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145116f90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e7c60.h"

void sub_145508380(void *a1, void *a2, struct s_145508380_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v18, v29;
    uint128_t v2, v3, v22, v23, v24, v25, v36, v37, v38, v43, v54, v55, v56, v57, v72, v73, v74, v79,
        v80, v81, v87, v88, v89;
    uint64_t v4, v8, v9, v11, v13, v14, v15, v16, v17, v28, v35, v40, v45, v46, v47, v48, v59, v60, v61,
        v65, v84, v92, v96, v100, v105, v106;
    uint32_t v5, v6, v19, v20, v21, v27, v30, v31, v32, v34, v39, v50, v51, v52, v53, v58, v63, v82, v83,
        v90, v91, v94, v95, v98, v99, v101, v102, v103, v104;
    bool v7;
    void *v10, *v33, *v44, *v49, *v64, *v66, *v71, *v75, *v78, *v86;
    uint16_t v12, v41, v42, v67, v68, v69, v70, v76, v77, v85, v93, v97, v107;
    uint8_t v26;
    struct s_145508380_38 *v62;
    uint8_t local_1cff8[128];
    uint8_t local_1cf78[79872];
    uint8_t local_9778[8];
    uint8_t local_9768[36904];
    uint8_t local_740[1032];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[80];
    uint128_t local_c8;
    uint128_t local_b8;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a3->f0x14_32;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    __chkstk();
    v4 = (uint64_t)local_1cff8 - ((uint64_t)((int64_t)v1 + 15) & 0xfffffffffffffff0);
    local_128 = v3;
    local_138 = v2;
    sub_145116f90(&local_138, &local_128, local_118);
    *(ptr_u *)&local_118[72] = a3;
    *(uint32_u *)&local_9768[36896] = 256;
    v5 = a3->f0x4_32 + 255;
    v6 = v5 >> 8;
    *(uint32_u *)&local_9768[36900] = v6;
    *(uint32_u *)&local_118[68] = v6;
    v7 = v5 < 256;
    if (!v7) {
        v8 = 0;
        do {
            *(uint32_u *)(local_1cf78 + (v8 << 2) + 0x1c838) = 0xffff;
            v8 = v8 + 1;
        } while (v6 != v8);
    }
    if (v1 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)(*(uint64_u *)(*(uint64_u *)&local_118[72] + 24) + 4);
        v11 = 0;
        do {
            v12 = *(uint16_u *)(v10 - 4);
            if (((*(uint16_u *)v10 ^ v12) | (*(uint16_u *)(v10 - 2) ^ v12)) > 255) {
                v13 = ((uint64_t)v12 & 0xffffffffffffff00) | 255;
            } else {
                v13 = (uint32_t)v12 >> 8;
                v14 = (uint64_t)local_1cf78 + (v13 << 2);
                v15 = v14 + 0x1c838;
                if (*(uint16_u *)v15 == 0xffff) {
                    *(uint16_u *)v15 = v11;
                }
                *(uint16_u *)(v14 + 0x1c83a) = v11 + 1;
            }
            *(uint8_t *)(v4 + v11) = v13;
            v11 = v11 + 1;
            v10 = v10 + 6;
        } while ((uint32_t)v1 != v11);
        v9 = (uint32_t)v1;
    }
    if (!v7) {
        v16 = (uint64_t)local_740;
        do {
            *(uint8_t *)v16 = *(uint8_t *)v16 & 0xf0;
            v17 = v16 + 2;
            *(uint16_u *)v17 = ((uint32_t)*(uint16_u *)v17 + 15) & 0xfff0;
            v16 = v16 + 4;
        } while (v16 != (uint64_t)local_1cf78 + ((uint64_t)v6 << 2) + 0x1c838);
    }
    v18 = (uint32_t)(v9 + 15) & 0xfffffff0;
    if ((int32_t)v9 < v18) {
        for (;;) {
            v19 = (uint32_t)v9 + 1;
            *(uint8_t *)(v4 + (uint32_t)v9) = 254;
            if ((uint32_t)v18 != v19) {
                v9 = v19;
            } else {
                v9 = v19;
                break;
            }
        }
    }
    *(uint64_u *)local_9778 = 256;
    *(uint64_u *)&local_9768[4096] = 8192;
    *(ptr_u *)&local_9768[36872] = a4;
    *(uint8_t *)&local_9768[36880] = 0;
    if (v7) {
        v20 = 0;
        v21 = v1;
    } else {
        v22 = *(uint128_t *)local_118;
        v23 = *(uint128_t *)&local_118[16];
        v24 = *(uint128_t *)&local_118[32];
        v25 = *(uint128_t *)&local_118[48];
        v26 = 0;
        v27 = 0;
        v20 = 0;
        do {
            v28 = v26;
            v29 = v27 << 8;
            v30 = *(uint32_u *)(*(uint64_u *)&local_118[72] + 4);
            if ((int32_t)v30 > v29) {
                v31 = v26;
                v32 = v29 + 256;
                v33 = (void *)((v31 << 12) + *(uint64_u *)(*(uint64_u *)&local_118[72] + 8));
                v34 = *(uint32_u *)&local_9778[4];
                v35 = v31 << 8;
                do {
                    v36 = *(uint32_u *)v33;
                    v37 = *(uint32_u *)(v33 + 4);
                    v38 = *(uint32_u *)(v33 + 8);
                    v39 = v34 + 1;
                    v35 = v35 + 1;
                    *(uint32_u *)&local_9778[4] = v39;
                    *(uint128_t *)(local_9768 + ((uint64_t)v34 << 4)) = v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v25)));
                    v33 = v33 + 16;
                    v34 = v39;
                } while (v35 < (v32 >= v30 ? v30 : v32));
            }
            v40 = (uint64_t)local_1cf78 + (v28 << 2);
            v41 = *(uint16_u *)(v40 + 0x1c83a);
            v42 = *(uint16_u *)(v40 + 0x1c838);
            if (v42 >= v41) goto continue_b32;
            v43 = v26;
            v44 = *(ptr_u *)(*(uint64_u *)&local_118[72] + 24);
            v45 = v42;
            v46 = *(uint32_u *)&local_9768[4100];
            do {
                if (v_eq8x16(v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)(v4 + (uint16_t)v45)) == 0) goto continue_b25;
                v47 = 0;
                do {
                    v48 = (uint16_t)(v45 + v47);
                    if (*(uint8_t *)(v4 + v48) == v26) {
                        v49 = v44 + v48 * 6;
                        v50 = *(uint8_t *)v49;
                        v51 = *(uint8_t *)(v49 + 2);
                        v52 = *(uint8_t *)(v49 + 4);
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)v46 << 2) + 0x14818) = v50;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v46 + 1) << 2) + 0x14818) = v51;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v46 + 2) << 2) + 0x14818) = v52;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v46 + 3) << 2) + 0x14818) = v50;
                        v53 = (uint32_t)v46 + 6;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v46 + 4) << 2) + 0x14818) = v52;
                        *(uint32_u *)&local_9768[4100] = v53;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v46 + 5) << 2) + 0x14818) = v51;
                        v46 = v53;
                        v20 = v20 + 1;
                    }
                    v47 = v47 + 1;
                } while (v47 != 16);
            continue_b25:
                v45 = v45 + 16;
            } while ((uint16_t)v45 < v41);
        continue_b32:
            sub_145508aa0(local_9778);
            v26 = v28 + 1;
            v27 = v26;
        } while (*(uint32_u *)&local_118[68] > v26);
        v21 = *(uint32_u *)(*(uint64_u *)&local_118[72] + 20);
        v9 = __clobbered_rdx;
    }
    if (v20 >= v21) {
        return;
    }
    *(uint64_u *)&local_740[1024] = 256;
    memset(local_1cff8, (v9 & 0xffffffffffffff00) | 255, 0x13880);
    v54 = *(uint128_t *)local_118;
    v55 = *(uint128_t *)&local_118[16];
    v56 = *(uint128_t *)&local_118[32];
    v57 = *(uint128_t *)&local_118[48];
    v58 = 0;
    do {
        v59 = v58;
        if (v_eq8x16(v_eq32x4(xmm10, xmm10), *(uint128_u *)(v4 + v59)) == 0) goto continue_b51;
        v60 = 0;
        do {
            v61 = v60 + v59;
            if (*(uint8_t *)(v4 + v61) != 255) goto continue_b39;
            v62 = *(ptr_u *)&local_118[72];
            v63 = *(uint32_u *)&local_9778[4];
            v64 = (void *)v62->f0x8_64;
            v65 = v62->f0x18_64 + v61 * 6;
            v66 = (void *)(v65 + 2);
            v67 = *(uint16_u *)v66;
            v68 = *(uint16_u *)v65;
            v69 = *(uint16_u *)(local_1cf78 + ((uint64_t)v67 << 1) - 128);
            v70 = *(uint16_u *)(local_1cf78 + ((uint64_t)v68 << 1) - 128);
            v71 = v64 + ((uint32_t)v67 << 4);
            v72 = *(uint32_u *)v71;
            v73 = *(uint32_u *)(v71 + 4);
            v74 = *(uint32_u *)(v71 + 8);
            v75 = (void *)(v65 + 4);
            v76 = *(uint16_u *)v75;
            v77 = *(uint16_u *)(local_1cf78 + ((uint64_t)v76 << 1) - 128);
            v78 = v64 + ((uint32_t)v76 << 4);
            v79 = *(uint32_u *)v78;
            v80 = *(uint32_u *)(v78 + 4);
            v81 = *(uint32_u *)(v78 + 8);
            v82 = *(uint32_u *)&local_740[1028];
            if (v70 != 0xffff) {
                v83 = v63;
                v84 = v82;
                v85 = v70;
            } else {
                v86 = v64 + ((uint32_t)v68 << 4);
                v87 = *(uint32_u *)v86;
                v88 = *(uint32_u *)(v86 + 4);
                v89 = *(uint32_u *)(v86 + 8);
                v90 = v63 + 1;
                *(uint32_u *)&local_9778[4] = v90;
                v91 = v82 + 1;
                *(uint128_t *)(local_9768 + ((uint64_t)v63 << 4)) = v_fmuladd32x4(v56, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v57)));
                v92 = *(uint16_u *)v65;
                *(uint32_u *)&local_740[1028] = v91;
                *(uint16_u *)(local_1cf78 + (v92 << 1) - 128) = (uint8_t)v63;
                *(uint16_u *)(local_1cf78 + ((uint64_t)v82 << 1) + 0x1cc40) = *(uint16_u *)v65;
                v83 = v90;
                v84 = v91;
                v85 = (uint8_t)v63;
            }
            if (v69 != 0xffff) {
                v93 = v69;
            } else {
                v94 = v83 + 1;
                v95 = v84 + 1;
                *(uint32_u *)&local_9778[4] = v94;
                *(uint128_t *)(local_9768 + ((uint64_t)v83 << 4)) = v_fmuladd32x4(v56, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v57)));
                v96 = *(uint16_u *)v66;
                *(uint32_u *)&local_740[1028] = v95;
                *(uint16_u *)(local_1cf78 + (v96 << 1) - 128) = (uint8_t)v83;
                *(uint16_u *)(local_1cf78 + ((uint64_t)(uint32_t)v84 << 1) + 0x1cc40) = *(uint16_u *)v66;
                v84 = v95;
                v93 = (uint8_t)v83;
                v83 = v94;
            }
            if (v77 != 0xffff) {
                v97 = v77;
            } else {
                v98 = v83 + 1;
                v99 = v84 + 1;
                *(uint32_u *)&local_9778[4] = v98;
                *(uint128_t *)(local_9768 + ((uint64_t)v83 << 4)) = v_fmuladd32x4(v56, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v57)));
                v100 = *(uint16_u *)v75;
                *(uint32_u *)&local_740[1028] = v99;
                *(uint16_u *)(local_1cf78 + (v100 << 1) - 128) = (uint8_t)v83;
                *(uint16_u *)(local_1cf78 + ((uint64_t)(uint32_t)v84 << 1) + 0x1cc40) = *(uint16_u *)v75;
                v97 = (uint8_t)v83;
                v83 = v98;
                v84 = v99;
            }
            v101 = v85;
            v102 = *(uint32_u *)&local_9768[4100];
            v103 = v97;
            v104 = v93;
            *(uint32_u *)(local_1cf78 + ((uint64_t)v102 << 2) + 0x14818) = v101;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v102 + 1) << 2) + 0x14818) = v104;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v102 + 2) << 2) + 0x14818) = v103;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v102 + 3) << 2) + 0x14818) = v101;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v102 + 4) << 2) + 0x14818) = v103;
            *(uint32_u *)&local_9768[4100] = v102 + 6;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v102 + 5) << 2) + 0x14818) = v104;
            if (*(uint32_u *)local_9778 - v83 > 2) goto continue_b39;
            if ((uint32_t)v84 != 0) {
                v105 = 0;
                do {
                    v106 = v105 + 2;
                    *(uint16_u *)(local_1cf78 + ((uint64_t)*(uint16_u *)(local_1cf78 + v105 + 0x1cc40) << 1) - 128) = 0xffff;
                    v105 = v106;
                } while ((uint64_t)(uint32_t)v84 << 1 != v105);
            }
            *(uint32_u *)&local_740[1028] = 0;
            sub_145508aa0(local_9778);
        continue_b39:
            v60 = v60 + 1;
        } while (v60 != 16);
        v21 = *(uint32_u *)(*(uint64_u *)&local_118[72] + 20);
    continue_b51:
        v107 = v58 + 16;
        v58 = v107;
    } while (v107 < v21);
    sub_145508aa0(local_9778);
    return;
}

int32_t sub_145508aa0(struct s_145508aa0_0 *a1)
{
    uint32_t v1, v2, v8, v11, v28, v30, v34, v45;
    void *v3, *v31, *v36, *v37, *v39, *v42, *v44, *v51;
    uint128_t v4, v5, v26, v27, v38;
    uint64_t v6, v7, v9, v29, v32, v33, v35, v43, v46, v48, v50, v52;
    v256_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_145508aa0_34 *v40;
    uint16_t v41, v49;
    int32_t v47;
    uint8_t local_898[80];
    uint8_t local_848[1024];
    uint8_t local_448[1032];

    if (a1->f0x4_32 != 0) {
        v1 = a1->f0x1014_32;
        if (v1 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = a1->f0x1014_32;
                v3 = (void *)a1 + 4120;
                *(v256_u *)&local_898[48] = v256(0, 0, 0, 0);
                if (v2 == 0) {
                    v4 = 0;
                    v5 = 0;
                    v6 = __clobbered_rdx;
                    v7 = v2;
                    goto L_b7;
                }
                v7 = v2;
            } else {
                *(v256_u *)&local_898[48] = v256(0, 0, 0, 0);
                v7 = v1;
                v3 = (void *)a1 + 4120;
            }
            v6 = (uint64_t)v3;
            do {
                v8 = *(uint32_u *)v6;
                v6 = v6 + 4;
                v9 = (uint64_t)local_898 + ((uint64_t)(v8 >> 5) << 2) + 48;
                *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
            } while (v6 != (uint64_t)a1 + (v7 << 2) + 4120);
            v10 = *(v256_u *)&local_898[48];
            v4 = trunc128_256(v10);
            v5 = extract128_256(v10, 128);
        L_b7:
            v11 = a1->f0x4_32;
            v12 = concat256_128(v5, v4);
            v13 = and256(v12, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v14 = and256(v_lshr16x16(v12, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v15 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v14, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v14))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v13, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v13))));
            v16 = v_shuffle32x8(v15, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v17 = v_shuffle32x8(v15, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v18 = or256(v_subsatu8x32(v16, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v16));
            v19 = v_add16x16(and256(v18, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v18, 8));
            v20 = v_add32x8(and256(v19, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v19, 16));
            v21 = or256(v_subsatu8x32(v17, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v17));
            v22 = v_add16x16(and256(v21, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v21, 8));
            v23 = v_add32x8(and256(v22, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v22, 16));
            v24 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v20, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v20, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v23, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v23, 32))));
            v25 = v_shuffle64x4(v24, v24, 0, 2, 1, 3);
            v26 = v_add32x4(v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 1, 3, 5, 7));
            v27 = v_add32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if ((uint16_t)v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)) != (uint16_t)v11) {
                memset(local_448, (v6 & 0xffffffffffffff00) | 255, 1024);
                memset(local_848, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
                if (v11 == 0) {
                    v28 = 0;
                } else {
                    v29 = 0;
                    v30 = 0;
                    do {
                        if ((*(uint32_u *)(local_898 + ((uint64_t)((uint32_t)v29 >> 5) << 2) + 48) >> ((uint32_t)v29 & 0x1f)) & 1) {
                            *(uint32_u *)(local_898 + ((uint64_t)(uint16_t)v30 << 2) + 1104) = v29;
                            *(uint32_u *)(local_898 + (v29 << 2) + 80) = (uint16_t)v30;
                            v30 = v30 + 1;
                        }
                        v29 = v29 + 1;
                    } while (v11 != v29);
                    if ((uint16_t)v30 == 0) {
                        v28 = 0;
                    } else {
                        v31 = (void *)a1 + 16;
                        v32 = 0;
                        do {
                            *(uint128_t *)(v31 + (v32 << 2)) = *(uint128_t *)(v31 + ((uint64_t)*(uint32_u *)(local_898 + v32 + 1104) << 4));
                            v32 = v32 + 4;
                        } while ((uint32_t)(uint16_t)v30 << 2 != v32);
                        v7 = a1->f0x1014_32;
                        v28 = (uint16_t)v30;
                    }
                }
                if ((uint32_t)v7 == 0) {
                    a1->f0x4_32 = v28;
                } else {
                    if ((uint32_t)v7 < 8) {
                        v33 = 0;
                    } else {
                        v34 = (uint32_t)v7 & 0xfffffff8;
                        v35 = 0;
                        do {
                            v36 = v3 + v35;
                            v37 = v36 + 16;
                            v38 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_898 + ((int64_t)*(int32_u *)v37 << 2) + 80), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v36 + 20) << 2) + 80), 32, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v36 + 24) << 2) + 80), 64, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v36 + 28) << 2) + 80), 96, 32);
                            *(uint128_u *)v36 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_898 + ((int64_t)*(int32_u *)v36 << 2) + 80), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v36 + 4) << 2) + 80), 32, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v36 + 8) << 2) + 80), 64, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v36 + 12) << 2) + 80), 96, 32);
                            *(uint128_u *)v37 = v38;
                            v35 = v35 + 32;
                        } while ((uint64_t)((uint32_t)v7 >> 3) << 5 != v35);
                        if (v34 == (uint32_t)v7) {
                            a1->f0x4_32 = v28;
                            goto L_b8;
                        }
                        v33 = v34;
                    }
                    do {
                        v39 = v3 + (v33 << 2);
                        *(uint32_u *)v39 = *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)v39 << 2) + 80);
                        v33 = v33 + 1;
                    } while ((uint32_t)v7 != v33);
                    a1->f0x4_32 = v28;
                }
            }
        L_b8:
            v40 = (struct s_145508aa0_34 *)a1->f0x9018_64;
            v41 = v40->f0x8_16;
            v42 = (void *)v40->f0x0_64;
            if (v41 != v40->f0xa_16) {
                v43 = v41;
                v44 = v42;
            } else {
                v45 = (uint32_t)v41 + 16;
                v44 = (void *)sub_144d9c140(16, v45 << 6);
                memcpy(v44, v42, (uint32_t)v41 << 6);
                if (v42 != NULL) {
                    sub_144d9c130(v42);
                }
                v40->f0xa_16 = v45;
                v40->f0x0_64 = (uint64_t)v44;
                v43 = v40->f0x8_16;
            }
            v40->f0x8_16 = v43 + 1;
            if ((a1->f0x9020_8 & 1) == 0) {
                v46 = 0;
            } else {
                v47 = *(uint32_u *)&g_14801856c;
                if (v47 >= *(int32_u *)&g_148018568) {
                    v48 = sub_144d9c140(16, (int64_t)*(int32_u *)&g_148018570);
                    v49 = *(uint16_u *)&g_148018560;
                    if (v49 == *(uint16_u *)&g_148018562) {
                        sub_1456e7c60(&g_148018558, (uint64_t)v49 + 2, v49);
                        v50 = *(uint16_u *)&g_148018560;
                    } else {
                        v50 = v49;
                    }
                    v51 = *(ptr_u *)&g_148018558;
                    *(uint16_u *)&g_148018560 = v50 + 1;
                    *(uint64_u *)(v51 + ((uint64_t)(uint16_t)v50 << 3)) = v48;
                    *(uint32_u *)&g_148018568 = *(uint32_u *)&g_148018568 + 1;
                    v52 = *(uint32_u *)&g_14801856c;
                } else {
                    v52 = (uint32_t)v47;
                }
                *(uint32_u *)&g_14801856c = v52 + 1;
                v46 = *(uint64_u *)(*(uint64_u *)&g_148018558 + ((uint64_t)(uint32_t)v52 << 3));
            }
            sub_141287690(v44 + ((uint32_t)(uint16_t)v43 << 6), a1->f0x4_32, (void *)a1 + 16, a1->f0x1014_32, v3, v46);
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x1014_32 = 0;
    return 0;
}
