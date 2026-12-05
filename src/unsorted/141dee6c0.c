#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dee6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140054df0.h"
#include "unsorted/1400f6360.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401940c0.h"
#include "unsorted/1402b7ec0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/140643cd0.h"
#include "unsorted/14087add0.h"
#include "unsorted/140968410.h"
#include "unsorted/140d347e0.h"
#include "unsorted/140dab6f0.h"
#include "unsorted/140fc21c0.h"
#include "unsorted/1410d6220.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1413def30.h"
#include "unsorted/14155fff0.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/141b37530.h"
#include "unsorted/141f6f3b0.h"
#include "unsorted/141f6f420.h"
#include "unsorted/141f8b320.h"
#include "unsorted/141fb2260.h"
#include "unsorted/1423d9300.h"
#include "unsorted/1423d9500.h"
#include "unsorted/14258df30.h"
#include "unsorted/1428cb450.h"
#include "unsorted/142a89670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144da86a0.h"
#include "unsorted/144da86d0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144f66800.h"
#include "unsorted/1450498a0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/1455aaa90.h"
#include "unsorted/1455db8cc.h"

void sub_141dee6c0(struct s_141dee6c0_0 *a1, struct s_141dee6c0_1 *a2)
{
    bool v1, v29;
    void *v2, *v14, *v17, *v23, *v24, *v42, *v47, *v51, *v52, *v53, *v54, *v57, *v58, *v59, *v60, *v67,
        *v71, *v81, *v84, *v88, *v100;
    struct s_141dee6c0_36 *v3;
    struct s_141dee6c0_35 *v4, *v6;
    uint8_t v5, v7, v12, v63, v90, v92, v96, v101;
    uint32_t v8, v10, v20, v26, v31, v38, v41, v44, v45, v48, v61, v73, v74, v75, v76, v77, v78, v79;
    uint64_t v9, v13, v15, v16, v19, v21, v22, v25, v27, v28, v32, v34, v35, v36, v40, v43, v46, v50,
        v55, v56, v64, v66, v69, v70, v72, v80, v83, v86, v87, v89, v91, v93, v95, v97, v98, v99;
    struct s_141dee6c0_41 *v11;
    struct s_14128ba10_0 *v18;
    struct class_14631cdd0 *v30;
    struct class_1462fd890 *v33;
    struct s_141dee6c0_38 *v37;
    int32_t v39, v68, v85;
    struct s_1455aaa90_0 *v49;
    struct s_141dee6c0_40 *v62;
    struct s_141dee6c0_44 *v65;
    struct s_141dee6c0_47 *v82;
    struct s_141dee6c0_48 *v94;
    uint8_t local_468[104];
    uint8_t local_400[24];
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint8_t local_3dc;
    uint8_t local_3d8[32];
    uint8_t local_3b8[32];
    uint8_t local_398[56];
    uint64_t local_360;
    uint8_t local_358[13];
    uint8_t local_34b[243];
    uint8_t local_258[8];
    uint32_t local_158;

    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 0;
    v1 = a2->f0x8_32 > 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = *(ptr_u *)v2;
        *(ptr_u *)&local_3d8[8] = local_3d8;
        v5 = v4->f0x878_8;
        v4->f0x878_8 = v1;
        local_3dc = 0;
        *(uint8_t *)local_3d8 = 0;
        *(uint8_t *)&local_468[71] = v5;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_3d8[8] = local_3d8;
        v7 = v6->f0x878_8;
        v6->f0x878_8 = v1;
        local_3dc = 0;
        *(uint8_t *)local_3d8 = 0;
        *(uint8_t *)&local_468[71] = v7;
    }
    v8 = a2->f0x8_32;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2168;
    if (*(uint8_t *)v9 != 1) {
        v10 = v8;
    } else {
        local_158 = 1;
        *(uint32_u *)local_258 = v8 << 1;
        *(uint64_u *)local_358 = 0x10000000;
        *(uint32_u *)local_398 = 1;
        sub_141f6f3b0(&local_3dc, local_258, local_358, local_398, &local_158);
        v10 = a2->f0x8_32;
    }
    *(uint64_u *)&local_400[8] = v9;
    if (v10 == 0) {
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v11->f0x8_8;
        v13 = 0;
    } else {
        v14 = (void *)a2->f0x0_64;
        v15 = v10;
        *(uint64_u *)&local_468[80] = 0;
        *(uint32_u *)&local_468[100] = 0;
        *(uint64_u *)&local_3d8[16] = 0;
        *(ptr_u *)&local_468[72] = a1;
        *(ptr_u *)&local_398[40] = (void *)a1 + 56;
        v16 = (v15 << 8) + (v15 << 2);
        v17 = v14;
        do {
            v18 = (struct s_14128ba10_0 *)sub_140643cd0();
            sub_14128ba10(v18, local_358, 256, v14, &g_14678d1bb, 0);
            sub_141f8b320(local_258, local_358);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_258,   &v19);
            sub_140d347e0(a1, local_400, v19);
            v20 = *(uint32_u *)local_400;
            v21 = (uint64_t)v20 & 0x3fffff;
            if (v21 != 0x3fffff) {
                *(uint32_u *)(v14 + 256) = v20;
                v22 = a1->f0x70_64 + v21 * a1->f0x88_64 + 28;
                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
            } else {
                v23 = (void *)sub_140968480(local_358, 1);
                if (v23 == NULL) goto continue_b48;
                v24 = (void *)VCALL(v23, 41)(v23);
                VCALL(v24, 40)(v24, &local_158, 256, local_358);
                v25 = sub_1413def30(*(uint64_u *)&g_147bc7fc0, &local_158, 1, 0);
                sub_142a89670(&local_3e0, &local_158, 0, 0, v24);
                v26 = local_3e0;
                if ((uint16_t)v26 != 0xffff) {
                    sub_140dab6f0(local_398, v26);
                    v27 = *(uint64_u *)&local_398[16];
                    v28 = *(uint64_u *)&local_398[24];
                    v29 = v28 != 0;
                    if ((uint16_t)v25 != 0xffff && ((v27 != 0) & v29) == 0) {
                        v30 = *(ptr_u *)&g_147bc7fc0;
                        v31 = (uint16_t)v25 | ((uint32_t)v30->vt->vf122(v30, v29)   << 16);
                        sub_140dab760(*(uint64_u *)&g_147bc7fc0, local_3b8, v31);
                        *(v256_u *)local_398 = *(v256_u *)local_3b8;
                        v28 = *(uint64_u *)&local_398[24];
                        v27 = *(uint64_u *)&local_398[16];
                    }
                    v32 = v27 == 0 ? v27 : (v28 != 0 ? (uint64_t)local_398 : v28);
                    sub_140fc21c0(local_3b8, &local_158, v32);
                    v33 = *(ptr_u *)local_3b8;
                    if (v33 == NULL) {
                        v34 = *(uint64_u *)&local_468[80];
                        a1 = *(ptr_u *)&local_468[72];
                        *(uint64_u *)&local_468[80] = v34;
                        goto continue_b48;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint8_t *)*(uint64_u *)&local_400[8] == 1) {
                        if ((uint8_t)sub_141fb2260(v24) != 0) {
                            v33->vt->vf2(v33, local_3b8, local_398);
                            goto L_b23;
                        }
                    }
                    v33->vt->vf1(v33, local_3b8, 0, 0, v32, 1, 0);
                L_b23:
                    v35 = *(uint64_u *)local_3b8;
                    if (v35 == 0) {
                        v36 = *(uint64_u *)&local_468[80];
                        a1 = *(ptr_u *)&local_468[72];
                        v33->vt->vf0(v33, 1);
                        *(uint64_u *)&local_468[80] = v36;
                        goto continue_b48;
                    }
                    *(uint64_u *)&local_398[48] = v35;
                    sub_14258e220(local_3b8, v26);
                    v37 = *(ptr_u *)&local_468[72];
                    sub_144da2470(v37->f0x8_32, v37->f0xc_32, &local_3e4, *(uint32_u *)local_3b8);
                    v38 = local_3e4;
                    *(uint32_u *)local_400 = v38;
                    *(uint32_u *)&local_400[4] = v38;
                    v39 = v38 & 0x3fffff;
                    v40 = (v39 == 4194303 ? -1 : v39) * v37->f0x88_64;
                    v41 = *(uint32_u *)&local_468[100];
                    *(uint64_u *)&local_3d8[24] = v37->f0x70_64;
                    if (v41 != *(uint32_u *)&local_3d8[16]) {
                        v42 = *(ptr_u *)&local_468[80];
                        v43 = v41;
                        v44 = v39;
                        v45 = *(uint32_u *)&local_400[4];
                    } else {
                        *(uint64_u *)&local_400[16] = v41;
                        v46 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                        *(uint64_u *)&local_3d8[16] = v46;
                        *(uint64_u *)&local_468[88] = sub_144d9c140(8, v46 << 3);
                        v47 = *(ptr_u *)&local_468[80];
                        if (v41 != 0) {
                            memcpy(*(uint64_u *)&local_468[88], v47, *(uint64_u *)&local_400[16] << 3);
                        }
                        if (v47 == NULL) {
                            v42 = *(ptr_u *)&local_468[88];
                            v44 = v39;
                            v45 = *(uint32_u *)&local_400[4];
                        } else {
                            sub_144d9c130(v47);
                            v48 = *(uint32_u *)local_400;
                            v42 = *(ptr_u *)&local_468[88];
                            v44 = v48 & 0x3fffff;
                            v45 = v48;
                        }
                        v43 = *(uint64_u *)&local_400[16];
                    }
                    *(ptr_u *)(v42 + (v43 << 3)) = v17;
                    v49 = *(ptr_u *)&local_398[40];
                    *(ptr_u *)&local_468[88] = v42;
                    sub_1455aaa90(v49, v19, v44 == 0x3fffff ? 0xffffffff : v44);
                    v50 = v33->vt->vf5(v33);
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_468[72] + 232) + ((uint64_t)(uint16_t)v50 << 2)) = v45;
                    v51 = *(ptr_u *)&local_3d8[24];
                    *(uint32_u *)(v14 + 256) = v45;
                    v52 = v51 + v40;
                    *(uint64_u *)v52 = v19;
                    v53 = v52 + 8;
                    v54 = *(ptr_u *)v53;
                    if (v54 == v33) {
                        a1 = *(ptr_u *)&local_468[72];
                    } else {
                        *(ptr_u *)v53 = v33;
                        if (v54 != NULL) {
                            VCALL(v54, 0)(v54, 1);
                            v51 = *(ptr_u *)&local_3d8[24];
                        }
                        v33 = NULL;
                        a1 = *(ptr_u *)&local_468[72];
                    }
                    v55 = *(uint64_u *)&local_468[88];
                    v56 = (uint64_t)v51 + v40 + 16;
                    v57 = *(ptr_u *)v56;
                    v58 = *(ptr_u *)&local_398[48];
                    if (v57 == v58) {
                        v59 = *(ptr_u *)v58;
                        ((fn_t)*(uint64_u *)v59)(v58, 1);
                    } else {
                        *(ptr_u *)v56 = v58;
                        if (v57 != NULL) {
                            v60 = *(ptr_u *)v57;
                            ((fn_t)*(uint64_u *)v60)(v57, 1);
                        }
                    }
                    *(uint32_u *)&local_468[100] = *(uint32_u *)&local_468[100] + 1;
                    if (v33 == NULL) {
                        *(uint64_u *)&local_468[80] = v55;
                        goto continue_b48;
                    }
                    v33->vt->vf0(v33, 1);
                    *(uint64_u *)&local_468[80] = v55;
                } else {
                    a1 = *(ptr_u *)&local_468[72];
                }
            }
        continue_b48:
            v14 = v14 + 260;
            v16 = v16 - 260;
            v17 = v17 + 260;
        } while (v16 != 0);
        v61 = *(uint32_u *)&local_468[100];
        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v63 = v62->f0x8_8;
        if (v61 != 0) {
            if (v63 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)*(uint64_u *)&local_400[8] == 1) {
                v64 = sub_1401940c0();
                sub_141f6f420(&local_3dc);
                for (;;) {
                    sub_140054df0(local_358, 0, 0, 0, 0);
                    if (*(uint8_t *)&local_358[4] != 1) goto continue_b56;
                    if (sub_144da86d0() >= v64) break;
                continue_b56:
                    sub_1450498a0(local_358);
                    sub_1410d6400();
                    Sleep(1);
                }
                sub_144da86a0(v64);
                sub_1450498a0(local_358);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)*(uint64_u *)&local_400[8] == 1) {
                v65 = (struct s_141dee6c0_44 *)sub_144d9c140(8, 624);
                if (v65 != NULL) {
                    v65->f0x10_64 = 0;
                    v65->f0x18_32 = 0;
                    v65->f0x40_64 = 0;
                    v65->f0x48_32 = 0;
                    v65->f0x70_64 = 0;
                    v65->f0x78_32 = 0;
                    v65->f0xa0_64 = 0;
                    v65->f0xa8_32 = 0;
                    v65->f0xd0_64 = 0;
                    v65->f0xd8_32 = 0;
                    v65->f0x100_64 = 0;
                    v65->f0x108_32 = 0;
                    v65->f0x130_64 = 0;
                    v65->f0x138_32 = 0;
                    v65->f0x160_64 = 0;
                    v65->f0x168_32 = 0;
                    v65->f0x190_64 = 0;
                    v65->f0x198_32 = 0;
                    v65->f0x1c0_64 = 0;
                    v65->f0x1c8_32 = 0;
                    v65->f0x1f0_64 = 0;
                    v65->f0x1f8_32 = 0;
                    v65->f0x220_64 = 0;
                    v65->f0x228_32 = 0;
                    v65->f0x250_64 = 0;
                    v65->f0x258_32 = 0;
                    *(uint128_u *)&v65->f0xe0_64 = 0;
                    *(uint128_u *)&v65->f0x110_64 = 0;
                    *(uint128_u *)&v65->f0x140_64 = 0;
                    *(uint128_u *)&v65->f0x170_64 = 0;
                    *(uint128_u *)&v65->f0x1a0_64 = 0;
                    *(uint128_u *)&v65->f0x1d0_64 = 0;
                    *(uint128_u *)&v65->f0x200_64 = 0;
                    *(uint128_u *)&v65->f0x230_64 = 0;
                    *(uint128_u *)&v65->f0x260_64 = 0;
                }
                v66 = *(uint64_u *)&local_468[80];
                *(uint32_u *)local_358 = 0;
                *(uint32_u *)local_258 = 0;
                v65->f0x0_64 = (uint64_t)sub_1423d9500;
                v65->f0x8_32 = 0;
                v65->f0xc_16 = 4100;
                v65->f0x20_64 = (uint64_t)local_358;
                v65->f0x28_64 = (uint64_t)local_258;
                v65->f0x10_64 = v66;
                v65->f0x18_32 = v61;
                v65->f0x30_64 = (uint64_t)sub_1423d9500;
                v65->f0x38_32 = 0;
                v65->f0x3c_16 = 4100;
                v65->f0x50_64 = (uint64_t)local_358;
                v65->f0x58_64 = (uint64_t)local_258;
                v65->f0x40_64 = v66;
                v65->f0x48_32 = v61;
                v65->f0x60_64 = (uint64_t)sub_1423d9500;
                v65->f0x6c_16 = 4096;
                v65->f0x68_32 = 0;
                v65->f0x6c_8 = 4;
                v65->f0x80_64 = (uint64_t)local_358;
                v65->f0x88_64 = (uint64_t)local_258;
                v65->f0x70_64 = v66;
                v65->f0x78_32 = v61;
                v65->f0x90_64 = (uint64_t)sub_1423d9500;
                v65->f0x98_32 = 0;
                v65->f0x9c_16 = 4100;
                v65->f0xb0_64 = (uint64_t)local_358;
                v65->f0xb8_64 = (uint64_t)local_258;
                v65->f0xa0_64 = v66;
                v65->f0xa8_32 = v61;
                v65->f0xc0_64 = (uint64_t)sub_1423d9500;
                v65->f0xcc_16 = 4096;
                v65->f0xc8_32 = 0;
                v65->f0xcc_8 = 4;
                v65->f0xe0_64 = (uint64_t)local_358;
                v65->f0xe8_64 = (uint64_t)local_258;
                v65->f0xd0_64 = v66;
                v65->f0xd8_32 = v61;
                v65->f0xf0_64 = (uint64_t)sub_1423d9500;
                v65->f0xfc_16 = 4096;
                v65->f0xf8_32 = 0;
                v65->f0xfc_8 = 4;
                v65->f0x110_64 = (uint64_t)local_358;
                v65->f0x118_64 = (uint64_t)local_258;
                v65->f0x100_64 = v66;
                v65->f0x108_32 = v61;
                v65->f0x120_64 = (uint64_t)sub_1423d9500;
                v65->f0x128_32 = 0;
                v65->f0x12c_16 = 4100;
                v65->f0x140_64 = (uint64_t)local_358;
                v65->f0x148_64 = (uint64_t)local_258;
                v65->f0x130_64 = v66;
                v65->f0x138_32 = v61;
                v65->f0x150_64 = (uint64_t)sub_1423d9500;
                v65->f0x15c_16 = 4096;
                v65->f0x158_32 = 0;
                v65->f0x15c_8 = 4;
                v65->f0x170_64 = (uint64_t)local_358;
                v65->f0x178_64 = (uint64_t)local_258;
                v65->f0x160_64 = v66;
                v65->f0x168_32 = v61;
                v65->f0x180_64 = (uint64_t)sub_1423d9500;
                v65->f0x18c_8 = 0;
                v65->f0x188_32 = 0;
                v65->f0x18d_8 = 16;
                v65->f0x18c_8 = 4;
                v65->f0x1a0_64 = (uint64_t)local_358;
                v65->f0x1a8_64 = (uint64_t)local_258;
                v65->f0x190_64 = v66;
                v65->f0x198_32 = v61;
                v65->f0x1b0_64 = (uint64_t)sub_1423d9500;
                v65->f0x1bc_8 = 0;
                v65->f0x1b8_32 = 0;
                v65->f0x1bd_8 = 16;
                v65->f0x1bc_8 = 4;
                v65->f0x1d0_64 = (uint64_t)local_358;
                v65->f0x1d8_64 = (uint64_t)local_258;
                v65->f0x1c0_64 = v66;
                v65->f0x1c8_32 = v61;
                v65->f0x1e0_64 = (uint64_t)sub_1423d9500;
                v65->f0x1ec_8 = 0;
                v65->f0x1e8_32 = 0;
                v65->f0x1ed_8 = 16;
                v65->f0x1ec_8 = 4;
                v65->f0x200_64 = (uint64_t)local_358;
                v65->f0x208_64 = (uint64_t)local_258;
                v65->f0x1f0_64 = v66;
                v65->f0x1f8_32 = v61;
                v65->f0x210_64 = (uint64_t)sub_1423d9500;
                v65->f0x21c_8 = 0;
                v65->f0x218_32 = 0;
                v65->f0x21d_8 = 16;
                v65->f0x21c_8 = 4;
                v65->f0x230_64 = (uint64_t)local_358;
                v65->f0x238_64 = (uint64_t)local_258;
                v65->f0x220_64 = v66;
                v65->f0x228_32 = v61;
                v65->f0x240_64 = (uint64_t)sub_1423d9500;
                v65->f0x24c_8 = 0;
                v65->f0x248_32 = 0;
                v65->f0x24d_8 = 16;
                v65->f0x24c_8 = 4;
                v65->f0x260_64 = (uint64_t)local_358;
                v65->f0x268_64 = (uint64_t)local_258;
                v65->f0x250_64 = v66;
                v65->f0x258_32 = v61;
                sub_1452718b0(v65, 13, 48);
                while (*(uint32_u *)local_258 != 13) {
                    Sleep(1);
                    sub_1410d6400();
                }
                sub_144d9c130(v65);
            }
            sub_144daa2b0(local_258);
            v67 = *(ptr_u *)&local_468[80];
            *(ptr_u *)&local_468[88] = v67 + ((uint64_t)v61 << 3);
            do {
                v68 = *(uint32_u *)(*(uint64_u *)v67 + 256) & 0x3fffff;
                v69 = (v68 == 4194303 ? -1 : v68) * a1->f0x88_64;
                v70 = a1->f0x70_64 + v69;
                v71 = *(ptr_u *)(v70 + 16);
                *(uint32_u *)(v70 + 24) = (uint32_t)VCALL(v71, 106)(v71, 0xffffffff);
                v72 = VCALL(v71, 128)(v71, 0x90456c0fbc4d5746);
                if ((uint32_t)VCALL(v71, 82)(v71)   != 0) {
                    if ((uint8_t)v72 == 0) {
                        v73 = 0;
                        v74 = (v69 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v75 = v73 | ((uint32_t)VCALL(v71, 122)(v71)   << 16);
                            sub_14258e220(local_358, v75);
                            if ((uint32_t)VCALL(v71, 82)(v71)   > (uint16_t)v74) {
                                v73 = (uint16_t)v74;
                                v74 = v74 + 1;
                            } else {
                                break;
                            }
                        }
                    } else {
                        v76 = 0;
                        v77 = (v69 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v78 = ((uint32_t)VCALL(v71, 122)(v71)   << 16) | v76;
                            sub_14258e220(local_358, v78);
                            v79 = *(uint32_u *)local_358 & 0xfffffff;
                            if (v79 == 0xfffffff) goto continue_b83;
                            v80 = VCALL(v71, 127)(v71, 0x90456c0fbc4d5746, v78);
                            if (v80 != 0) {
                                sub_14155fff0(*(uint64_u *)&g_149e58218, v71, v78, v79, v80);
                            }
                        continue_b83:
                            if ((uint32_t)VCALL(v71, 82)(v71)   > (uint16_t)v77) {
                                v76 = (uint16_t)v77;
                                v77 = v77 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
                QueryPerformanceCounter(local_358);
                if ((float)(int64_t)(*(uint64_u *)local_358 - *(uint64_u *)local_258) * *(float_u *)&g_14abc3ca4 >= 1.0f) {
                    sub_1410d6400();
                    QueryPerformanceCounter(local_358);
                    *(uint64_u *)local_258 = *(uint64_u *)local_358;
                }
                a1 = *(ptr_u *)&local_468[72];
                v67 = v67 + 8;
            } while ((uint64_t)v67 != *(uint64_u *)&local_468[88]);
            sub_144daa2b0(local_258);
            v81 = *(ptr_u *)&local_468[80];
            do {
                v82 = *(ptr_u *)&local_468[72];
                v83 = *(uint64_u *)v81 + 256;
                v84 = (void *)v82->f0x70_64;
                v85 = *(uint32_u *)v83 & 0x3fffff;
                v86 = (v85 == 4194303 ? -1 : v85) * v82->f0x88_64;
                if (v82->f0x148_64 != 0) {
                    v87 = (uint64_t)v84 + v86 + 16;
                    v88 = *(ptr_u *)v87;
                    *(uint32_u *)&local_358[8] = 0xee1c2656;
                    *(uint64_u *)local_358 = 0x4d4a38534748534f;
                    *(uint8_t *)&local_358[12] = 1;
                    v89 = 0;
                    v90 = 29;
                    do {
                        v91 = (uint64_t)local_468 + v89;
                        v92 = *(uint8_t *)(v91 + 272) + v90;
                        *(uint8_t *)(v91 + 285) = v92;
                        v89 = v89 + 1;
                        v90 = v90 - 1;
                    } while (v89 != 12);
                    VCALL(v88, 119)(v88, local_34b, v92);
                    if (*(uint8_t *)&local_358[12] == 1) {
                        v93 = 0xfffffffffffffff4;
                        do {
                            *(uint8_t *)(local_468 + v93 + 297) = 0;
                            v93 = v93 + 1;
                        } while (v93 != 0);
                    }
                    v94 = *(ptr_u *)&local_468[72];
                    sub_1423d9300(v94->f0x70_64, v94->f0x88_64, &local_360, *(uint32_u *)v83);
                    ((fn_t)v94->f0x148_64)(((uint64_t)a1 + 263) & 0xfffffffffffffff0, *(uint64_u *)v87, local_360);
                    *(uint32_u *)&local_358[8] = 0x82b0baea;
                    *(uint64_u *)local_358 = 0xe1decce7dbdce7e3;
                    *(uint8_t *)&local_358[12] = 1;
                    v95 = 0;
                    v96 = 137;
                    do {
                        v97 = (uint64_t)local_468 + v95;
                        *(uint8_t *)(v97 + 285) = *(uint8_t *)(v97 + 272) + v96;
                        v95 = v95 + 1;
                        v96 = v96 - 1;
                    } while (v95 != 12);
                    sub_1428cb450(local_34b);
                    if (*(uint8_t *)&local_358[12] == 1) {
                        v98 = 0xfffffffffffffff4;
                        do {
                            *(uint8_t *)(local_468 + v98 + 297) = 0;
                            v98 = v98 + 1;
                        } while (v98 != 0);
                    }
                }
                v99 = (uint64_t)v84 + v86 + 16;
                v100 = *(ptr_u *)v99;
                if (v100 != NULL) {
                    VCALL(v100, 0)(v100, 1);
                }
                *(uint64_u *)v99 = 0;
                QueryPerformanceCounter(local_358);
                if ((float)(int64_t)(*(uint64_u *)local_358 - *(uint64_u *)local_258) * *(float_u *)&g_14abc3ca4 >= 1.0f) {
                    sub_1410d6400();
                    QueryPerformanceCounter(local_358);
                    *(uint64_u *)local_258 = *(uint64_u *)local_358;
                }
                v81 = v81 + 8;
            } while ((uint64_t)v81 != *(uint64_u *)&local_468[88]);
            v13 = *(uint64_u *)&local_468[80];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b61;
            sub_1455db994();
            goto L_b61;
        }
        v12 = v63;
        v13 = *(uint64_u *)&local_468[80];
    }
    if (v12 == 0) {
        sub_1455db994();
    }
L_b61:
    v101 = local_3dc;
    *(uint8_t *)*(uint64_u *)&local_400[8] = *(uint8_t *)&local_468[71];
    if (v101 == 1) {
        sub_1450498a0(*(uint64_u *)&local_3d8[8]);
    }
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 1;
    return;
}
