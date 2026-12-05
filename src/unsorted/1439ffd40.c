#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ffd40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/1400708d0.h"
#include "unsorted/140113370.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1403d2380.h"
#include "unsorted/140462760.h"
#include "unsorted/140591410.h"
#include "unsorted/1406fdbf0.h"
#include "unsorted/1407b6e50.h"
#include "unsorted/140cba630.h"
#include "unsorted/140fd6e90.h"
#include "unsorted/1411a2940.h"
#include "unsorted/1412a4a40.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/14162dda0.h"
#include "unsorted/141b713d0.h"
#include "unsorted/141d85a70.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/14290aa20.h"
#include "unsorted/1439c6120.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/145003f30.h"
#include "unsorted/145178b90.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/14528ef00.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_1439ffd40(void)
{
    uint32_t v1, v57, v60, v66, v73, v81, v90, v117, v121, v140;
    void *v2, *v56, *v131;
    uint64_t v3, v6, v12, v27, v28, v37, v39, v40, v43, v45, v46, v48, v50, v51, v55, v59, v61, v62, v63,
        v67, v95, v115, v119, v122, v124, v127, v130, v134, v137, v139, v141;
    uint128_t v4, v11, v18, v20, v22, v23, v24, v65, v68, v71, v74, v78, v79, v80, v82, v83, v84, v85,
        v89, v92, v93, v94, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v118, v126;
    uint8_t v5, v53, v135, v136;
    struct s_1439ffd40_36 *v7, *v21, *v31, *v34, *v38, *v44, *v49, *v58, *v91, *v129, *v132;
    uint16_t v8, v9, v30, v36, v42, v47, v138, v142;
    struct s_1439ffd40_40 *v10;
    v256_t v13, v14, v15, v16;
    struct s_1439ffd40_42 *v17;
    float v19, v25, v26, v69, v70, v72, v75, v76, v77;
    bool v29;
    struct s_1439ffd40_44 *v32;
    struct s_1439ffd40_46 *v33, *v41;
    struct s_1439ffd40_48 *v35;
    struct s_1454793f0_0 *v52;
    struct s_1422fd830_0 *v54;
    int32_t v64, v86, v87, v88;
    struct s_1439ffd40_54 *v96;
    struct s_1439ffd40_56 *v116;
    struct s_1439ffd40_58 *v120;
    struct s_1439ffd40_60 *v123;
    struct s_1439ffd40_62 *v125;
    struct s_1439ffd40_64 *v128;
    struct s_1439ffd40_67 *v133;
    struct s_145003f30_0 *v143;
    uint8_t local_918[8];
    uint32_t local_910;
    uint32_t local_90c;
    uint8_t local_908[48];
    uint8_t local_8d8[48];
    uint8_t local_8a8[112];
    uint8_t local_838[24];
    uint8_t local_818[1840];

    v1 = *(uint32_u *)&g_149164a40;
    *(uint64_u *)local_918 = v1;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4792;
    *(uint64_u *)&local_908[8] = *(uint64_u *)v3;
    memcpy(local_818, &g_149164100, 1840);
    v4 = *(uint128_u *)&g_149164818;
    *(uint64_u *)&local_838[16] = *(uint64_u *)&g_149164828;
    *(uint128_t *)local_838 = v4;
    sub_142489390(local_838, *(uint32_u *)&local_838[16], *(uint32_u *)&local_838[20]);
    sub_1451d1b40(local_818, local_838);
    sub_145003f30(local_818, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint8_t *)&g_14a9583d8;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7->f0x1236c_8 != v5) {
        v7->f0x1236c_8 = v5;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ec_8 != v5) << 19) | (v7->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    if (v7->f0x1236e_16 != v8) {
        v7->f0x1236e_16 = v8;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v8) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v9 = *(uint16_u *)&g_149dd6f42;
    if (v7->f0x12378_16 != v9) {
        v7->f0x12378_16 = v9;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v3;
    if (v10->f0x715_8 == 0) {
        *(uint64_u *)local_8a8 = 0x3f800000;
        *(uint64_u *)&local_8a8[8] = 0;
        *(uint64_u *)&local_8a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_8a8[24] = 0;
        *(uint64_u *)&local_8a8[32] = 0;
        *(uint64_u *)&local_8a8[40] = 0x3f800000;
        *(uint128_t *)&local_8a8[48] = 0;
        sub_144e3d5c0(v10, local_8a8, 0);
    }
    v10->f0x715_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint128_t *)&g_1491640c0;
    v12 = (int64_t)*(int32_u *)&g_14a210d14 * 73296;
    *(uint128_t *)&local_908[32] = *(uint128_t *)(*(uint64_u *)v3 + 240);
    v13 = *(v256_u *)(g_14918a920 + v12);
    v14 = *(v256_u *)(g_14918a940 + v12);
    v15 = *(v256_u *)(g_14918a970 + v12);
    v16 = *(v256_u *)(g_14918a960 + v12);
    v17 = *(ptr_u *)&g_149aae570;
    v18 = insert128(__clobbered_xmm5, as_u32((float)*(int32_u *)&g_1499fecf8), 0, 32);
    v19 = (float)*(int32_u *)&g_1499fecfc;
    *(uint128_t *)&local_908[16] = *(uint128_u *)&g_1491640c4;
    v20 = *(uint32_u *)&g_1492d7924;
    *(v256_u *)local_8a8 = v13;
    *(v256_u *)&local_8a8[80] = v15;
    *(v256_u *)&local_8a8[64] = v16;
    *(v256_u *)&local_8a8[32] = v14;
    *(uint64_u *)local_8d8 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128(v20, *(uint32_u *)&g_1492d7928, 32, 32)));
    if (v17 == NULL || v17->f0x99e1_8 != 1 || v17->f0x99e2_8 != 1 || v17->f0x9eb0_8 != 1) {
        v21 = NULL;
    } else {
        v21 = (struct s_1439ffd40_36 *)sub_1406fe130(v17->f0x9e48_64);
    }
    v22 = v_fsub32x4(*(uint128_t *)&g_149164830, *(uint128_u *)&local_908[32]);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    *(uint32_u *)&local_8d8[8] = (uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25);
    v27 = sub_140118b80(local_8a8);
    *(uint32_u *)&local_8d8[12] = (uint8_t)v27 != 0 ? (uint32_t)*(uint8_t *)(g_149199ac0 + v12) ^ 1 : 0;
    v28 = sub_144fd22c0();
    v29 = v21 != NULL;
    *(uint32_u *)&local_8d8[16] = v29 & (uint8_t)v28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)&g_149164a68;
    if (v30 != 0) {
        v31 = *(ptr_u *)v6;
        sub_144da8e20(v31, v30, sub_144e3d460(v31, v30, local_8d8, 32));
        *(uint16_u *)((void *)v31 + ((uint64_t)((uint32_t)v30 >> 2) << 1) + 0x70c0) = 0;
    }
    v32 = (struct s_1439ffd40_44 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = (struct s_1439ffd40_46 *)v32->f0x8_64;
    if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v34 = *(ptr_u *)v6;
        *(uint16_u *)&local_908[4] = v32->f0x1c_16;
        *(uint32_u *)local_908 = v32->f0x18_32;
        v34->f0x121a4_8 = 1;
        sub_144dbce00(v34, 0, v33, local_908, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(ptr_u *)&g_149164a50;
    v36 = *(uint16_u *)&g_149164a64;
    if (v35 == NULL) {
        v37 = 0;
    } else {
        v37 = v35->f0x28_64;
    }
    if (v36 != 0) {
        v38 = *(ptr_u *)v6;
        v39 = (uint32_t)v36 >> 2;
        v40 = (uint64_t)v38 + (v39 << 3) + 64;
        if (*(uint64_u *)v40 != v37) {
            *(uint64_u *)v40 = v37;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
            sub_144d9dcb0(v38, v36, 0);
            *(uint16_u *)((void *)v38 + (v39 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = (struct s_1439ffd40_46 *)v32->f0x8_64;
    v42 = *(uint16_u *)&g_149164a62;
    if (v41 == NULL) {
        v43 = 0;
    } else {
        v43 = v41->f0x28_64;
    }
    if (v42 != 0) {
        v44 = *(ptr_u *)v6;
        v45 = (uint32_t)v42 >> 2;
        v46 = (uint64_t)v44 + (v45 << 3) + 64;
        if (*(uint64_u *)v46 != v43) {
            *(uint64_u *)v46 = v43;
            v44->f0x20_64 = v44->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v44, v42, 0);
            *(uint16_u *)((void *)v44 + (v45 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (!v29) {
        v21 = *(ptr_u *)&g_149dd6f30;
    }
    v47 = *(uint16_u *)&g_149164a66;
    if (v21 == NULL) {
        v48 = 0;
    } else {
        v48 = v21->f0x28_64;
    }
    if (v47 != 0) {
        v49 = *(ptr_u *)v6;
        v50 = (uint32_t)v47 >> 2;
        v51 = (uint64_t)v49 + (v50 << 3) + 64;
        if (*(uint64_u *)v51 != v48) {
            *(uint64_u *)v51 = v48;
            v49->f0x20_64 = v49->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
            sub_144d9dcb0(v49, v47, 0);
            *(uint16_u *)((void *)v49 + (v50 << 1) + 0x6200) = 0;
        }
    }
    sub_14290aa20(v18, v19, local_8a8);
    v52 = *(ptr_u *)&g_149164a58;
    v53 = *(uint8_t *)&g_149164a60;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v52, *(uint64_u *)v6, v53, 0);
    v54 = *(ptr_u *)&g_149e24db8;
    *(uint32_u *)local_908 = *(uint32_u *)&g_1491640d0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "COLOR_RED",   &v55);
    sub_1422fd830(v54, (uint32_t)v55, local_908);
    v56 = (void *)*(uint64_t __seg_gs *)0x58;
    local_90c = *(uint32_u *)&g_14a943768;
    v57 = *(uint64_u *)local_918 << 1;
    if (*(uint8_t *)(*(uint64_u *)(v56 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(ptr_u *)v6;
    v59 = *(uint64_u *)&g_1491ac970;
    if (v58->f0x12320_64 != v59) {
        v58->f0x12320_64 = v59;
        v58->f0x12522_8 = v58->f0x12522_8 | 0x80;
    }
    v60 = v57 * 3;
    if (v58->f0x1237d_8 != 4) {
        v58->f0x1237d_8 = 4;
        v58->f0x12520_64 = ((uint32_t)(v58->f0x123fd_8 != 4) << 18) | (v58->f0x12520_64 & 0xfffffffffffbffff);
    }
    v61 = v58->f0x12190_32;
    v62 = v61 << 2;
    *(uint32_u *)(g_149ab3b80 + v62) = 1;
    *(uint32_u *)(g_149ab3be0 + v62) = v60;
    v58->f0x12530_32 = 1;
    v63 = sub_14517a290(v58, v60, 36, g_149ab3bb0 + v62);
    v64 = *(uint32_u *)local_918;
    *(uint64_u *)(g_1491ac980 + (v61 << 3)) = v63;
    if (v64 >= 1) {
        v65 = v_fsub32x4(v11, *(uint128_u *)&local_908[16]);
        v66 = *(uint32_u *)local_908;
        *(uint64_u *)local_918 = *(uint64_u *)local_918 << 5;
        local_910 = (v66 >> 16) & 0xff;
        *(uint128_t *)&local_8d8[32] = v65;
        v67 = 0;
        v68 = __clobbered_xmm3;
        do {
            v69 = (float)(int32_t)(local_90c - *(uint32_u *)(g_149164850 + v67)) * 0.001f;
            v70 = v69 / *(float_u *)&g_1491640d8;
            v71 = sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)&g_1491640dc, ~insert128(v68, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v70)), 0, 32));
            v72 = v69 / *(float_u *)&g_1491640e8;
            v73 = *(uint32_u *)&g_1491640d4;
            v74 = sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)&g_1491640ec, ~insert128(v68, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v72)), 0, 32));
            v75 = *(float_u *)&g_1491640e4;
            v76 = v69 / *(float_u *)&g_1491640c8;
            v77 = f32_fma(as_f32((uint32_t)v74), *(float_u *)&g_1491640e0 - v75, v75) * 255.0f;
            v78 = sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)&g_1491640cc, ~insert128(v68, (uint32_t)-(int32_t)(v76 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v76)), 0, 32));
            v79 = *(uint128_t *)(g_149164840 + v67);
            v80 = *(uint32_u *)&g_1491640f0;
            v81 = *(uint32_u *)(g_149164848 + v67);
            v82 = v_fsub32x4(*(uint128_t *)&local_908[32], v79);
            v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
            v84 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
            v85 = v_fmuladd32x4(v84, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v83, 0x3f800000));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v86 = (v73 >> 16) & 0xff;
            v87 = v73 & 0xff;
            v88 = (v73 >> 8) & 0xff;
            v89 = v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v84, v_shuffle32x4(v85, v85, 1, 2, 4, 7)));
            v90 = (f32_to_i32_trunc(v77) << 24) | (((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v71), (float)(int32_t)(local_910 - v86), (float)v86)) & 0xff) << 16) | ((uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v71), (float)(int32_t)(((v66 >> 8) & 0xff) - v88), (float)v88)) << 8) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v71), (float)(int32_t)((v66 & 0xff) - v87), (float)v87)) & 0xff)));
            v91 = *(ptr_u *)v6;
            v92 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = (uint32_t)v_fmuladd32x4(*(uint128_t *)&local_8d8[32], v78, *(uint128_u *)&local_908[16]);
            v95 = ((uint64_t)v91->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v96 = *(ptr_u *)v95;
            v97 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            *(ptr_u *)v95 = (void *)v96 + 36;
            v98 = rsqrtps(v97);
            v99 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98);
            v68 = v_fmul32x4(v99, v97);
            v100 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fcmp_olt32x4(0, v97) & v_fmul32x4(v82, v99), v79);
            v101 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rsqrtps(v103);
            v105 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = rsqrtps(v107);
            v109 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v68, v_shuffle32x4(v94, v94, 0, 0, 0, 0));
            v110 = v_fmul32x4(v_fcmp_olt32x4(0, v103) & v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)), v109);
            v111 = v_fmul32x4(v_fcmp_olt32x4(0, v107) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v89), v109);
            v112 = v_fsub32x4(v100, v110);
            *(uint128_u *)v96 = v_shuffle32x4(v_fsub32x4(v112, v111), v79, 0, 1, 2, 4);
            v96->f0x10_64 = v_shuffle32x4(v79, v79, 1, 2, 6, 7);
            v96->f0x18_32 = v90;
            v96->f0x1c_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v91 = *(ptr_u *)v6;
                v68 = __clobbered_xmm3;
            }
            v113 = v_fadd32x4(v110, v100);
            v114 = v_fsub32x4(v113, v111);
            v115 = ((uint64_t)v91->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v116 = *(ptr_u *)v115;
            *(ptr_u *)v115 = (void *)v116 + 36;
            v116->f0x0_64 = v114;
            v117 = v_shuffle64x2(v114, v114, 1, 2);
            v116->f0x8_32 = v117;
            v116->f0xc_64 = v79;
            v116->f0x14_32 = v81;
            v116->f0x18_32 = v90;
            v116->f0x1c_64 = 0x3f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v91 = *(ptr_u *)v6;
                v68 = __clobbered_xmm3;
            }
            v118 = v_fadd32x4(v112, v111);
            v119 = ((uint64_t)v91->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v120 = *(ptr_u *)v119;
            *(ptr_u *)v119 = (void *)v120 + 36;
            v120->f0x0_64 = v118;
            v121 = v_shuffle64x2(v118, v118, 1, 2);
            v120->f0x8_32 = v121;
            v120->f0xc_64 = v79;
            v120->f0x14_32 = v81;
            v120->f0x18_32 = v90;
            v120->f0x1c_64 = 0x3f80000000000000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v91 = *(ptr_u *)v6;
                v68 = __clobbered_xmm3;
            }
            v122 = ((uint64_t)v91->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v123 = *(ptr_u *)v122;
            *(ptr_u *)v122 = (void *)v123 + 36;
            v123->f0x0_64 = v118;
            v123->f0x8_32 = v121;
            v123->f0xc_64 = v79;
            v123->f0x14_32 = v81;
            v123->f0x18_32 = v90;
            v123->f0x1c_64 = 0x3f80000000000000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v91 = *(ptr_u *)v6;
                v68 = __clobbered_xmm3;
            }
            v124 = ((uint64_t)v91->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v125 = *(ptr_u *)v124;
            *(ptr_u *)v124 = (void *)v125 + 36;
            v125->f0x0_64 = v114;
            v125->f0x8_32 = v117;
            v125->f0xc_64 = v79;
            v125->f0x14_32 = v81;
            v125->f0x18_32 = v90;
            v125->f0x1c_64 = 0x3f800000;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v91 = *(ptr_u *)v6;
                v68 = __clobbered_xmm3;
            }
            v126 = v_fadd32x4(v111, v113);
            v67 = v67 + 32;
            v127 = ((uint64_t)v91->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
            v128 = *(ptr_u *)v127;
            *(ptr_u *)v127 = (void *)v128 + 36;
            v128->f0x0_64 = v126;
            v128->f0x8_32 = v_shuffle64x2(v126, v126, 1, 2);
            v128->f0xc_64 = v79;
            v128->f0x14_32 = v81;
            v128->f0x18_32 = v90;
            v128->f0x1c_64 = 0x3f8000003f800000;
        } while (*(uint64_u *)local_918 != v67);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v129 = *(ptr_u *)v6;
    v130 = (uint64_t)v129->f0x12190_32 << 2;
    sub_144f54050(v129, *(uint32_u *)(g_149ab3be0 + v130), *(uint32_u *)(g_149ab3b80 + v130), *(uint32_u *)(g_149ab3bb0 + v130));
    if ((*(uint32_u *)v129->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v129) != 0) {
            v131 = (void *)v129->f0x12198_64;
            while ((*(uint32_u *)v131 & 0xe000000) != 0x2000000) {
                sub_140037a50(v131, 0, 1);
            }
            sub_140056cb0(v129, __noarg, __noarg);
        }
    }
    sub_14517a220(v129);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v132 = *(ptr_u *)v6;
    v133 = (struct s_1439ffd40_67 *)v132->f0x12748_64;
    if (v133 == NULL) {
        v134 = __clobbered_rdx;
    } else {
        v135 = v133->f0xa_8;
        if ((v135 & 0xf) == 0) {
            v134 = __clobbered_rdx;
        } else {
            if ((v135 & 1) != 0) {
                v136 = v132->f0x12750_8;
                if (v132->f0x1236c_8 == v136) {
                    v134 = __clobbered_rdx;
                } else {
                    v132->f0x1236c_8 = v136;
                    v137 = v132->f0x12520_64;
                    if (v132->f0x123ec_8 == v136) {
                        v134 = v137 & 0xfffffffffff7ffff;
                    } else {
                        v134 = v137 | 0x80000;
                    }
                    v132->f0x12520_64 = v134;
                }
            } else {
                v134 = __clobbered_rdx;
            }
            if ((v135 & 2) != 0) {
                v138 = v132->f0x12752_16;
                if (v132->f0x1236e_16 != v138) {
                    v132->f0x1236e_16 = v138;
                    v139 = v132->f0x12520_64;
                    if (v132->f0x123ee_16 == v138) {
                        v134 = v139 & 0xffffffffffefffff;
                    } else {
                        v134 = v139 | 0x100000;
                    }
                    v132->f0x12520_64 = v134;
                }
            }
            if ((v135 & 8) != 0) {
                v140 = v132->f0x12758_32;
                if (v132->f0x12368_32 != v140) {
                    v132->f0x12368_32 = v140;
                    v141 = v132->f0x12520_64;
                    if (v132->f0x123e8_32 == v140) {
                        v134 = v141 & 0xfffffffffdffffff;
                    } else {
                        v134 = v141 | 0x2000000;
                    }
                    v132->f0x12520_64 = v134;
                }
            }
            if ((v135 & 4) != 0) {
                v142 = v132->f0x12754_16;
                if (v132->f0x12378_16 != v142) {
                    v132->f0x12378_16 = v142;
                    v132->f0x12522_8 = v132->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v143 = *(ptr_u *)&local_908[8];
    v132->f0x12748_64 = 0;
    sub_145003f30(v143, (v134 & 0xffffffffffffff00) | 1);
    return;
}
