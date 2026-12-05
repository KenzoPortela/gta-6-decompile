#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d7c1f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025e270.h"
#include "unsorted/1402bc1e0.h"
#include "unsorted/1402bfcf0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140adf130.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140dc7cd0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141125d10.h"
#include "unsorted/1412c7770.h"
#include "unsorted/141483390.h"
#include "unsorted/141483430.h"
#include "unsorted/1417f52e0.h"
#include "unsorted/141900100.h"
#include "unsorted/141a1b690.h"
#include "unsorted/141d67a30.h"
#include "unsorted/1445c3dd0.h"
#include "unsorted/1445c3f90.h"
#include "unsorted/144d27130.h"
#include "unsorted/144d7a910.h"
#include "unsorted/145282af0.h"
#include "unsorted/14534a100.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145490090.h"
#include "unsorted/1457e49c0.h"
#include "unsorted/14591ba90.h"
#include "unsorted/145938e40.h"
#include "unsorted/145af4db0.h"
#include "unsorted/145b19540.h"
#include "unsorted/145bcfcc0.h"

void sub_144d7c1f0(uint64_t a1, struct s_144d7c1f0_1 *a2, struct s_144d7c1f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c1f0_32 *v1;

    v1 = (struct s_144d7c1f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7df90(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64, v1->f0x50_8, v1->f0x70_8);
    }
    return;
}

void sub_144d7c230(uint64_t a1, struct s_144d7c230_1 *a2, struct s_144d7c230_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c230_32 *v1;

    v1 = (struct s_144d7c230_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7e390(a3->f0x10_64, a2, v1->f0x30_64, v1->f0x50_64); return;
    }
    return;
}

void sub_144d7c260(uint64_t a1, struct s_144d7c260_1 *a2, struct s_144d7c260_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c260_32 *v1;

    v1 = (struct s_144d7c260_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7e080(a3->f0x10_64, a2, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64);
    }
    return;
}

void sub_144d7c2a0(uint64_t a1, struct s_144d7c2a0_1 *a2, struct s_144d7c2a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c2a0_32 *v1;

    v1 = (struct s_144d7c2a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7d3f0(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d7c2c0(uint64_t a1, struct s_144d7c2c0_1 *a2, struct s_144d7c2c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c2c0_34 *v1;
    struct s_144d7c2c0_32 *v2;
    void *v3, *v4;
    uint64_t v5;
    struct s_144d7cf40_1 *v6;
    struct s_144d7cf40_2 *v7;
    uint32_t v8;

    v1 = (struct s_144d7c2c0_34 *)a6;
    v2 = (struct s_144d7c2c0_32 *)v1->f0x50_64;
    if (((v2 == NULL) & ((v1->f0x40_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = v4 + 152;
        v2 = v4 + 128;
    }
    v5 = a3->f0x10_64;
    v6 = (struct s_144d7cf40_1 *)v1->f0x10_64;
    v7 = (struct s_144d7cf40_2 *)v1->f0x30_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d7cf40(v5, v6, v7);
        a2 = (struct s_144d7c2c0_1 *)__clobbered_rdx;
    }
    v8 = v2->f0x18_32;
    v2->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v2, a2); return;
    }
    return;
}

void sub_144d7c350(uint64_t a1, struct s_144d7c350_1 *a2, struct s_144d7c350_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7c350_32 *v1;

    v1 = (struct s_144d7c350_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d7ca50(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64, v1->f0x90_64, v1->f0xb0_64);
    }
    return;
}

void sub_144d7c3b0(uint64_t a1, uint64_t a2, struct s_144d7c3b0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d7c420(a3->f0x10_64, a5, a6); return;
}

void sub_144d7c3d0(uint64_t a1, uint64_t a2, struct s_144d7c3d0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    sub_144d7c3f0(a3->f0x10_64, a5, a6); return;
}

void sub_144d7c3f0(struct s_144d7c3f0_0 *a1, uint32_t a2, struct s_145b195a0_2 *a3)
{
    sub_145b195a0(a1, a2, a3, sub_1445c3dd0(a1->f0x40_64)); return;
}

void sub_144d7c420(struct s_144d7c420_0 *a1, uint32_t a2, struct s_140d3f3e0_0 *a3)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v29, v31, v41,
        v43, v44, v53, v56, v57, v59, v60;
    float v18, v22, v24, v27, v34, v37, v40, v47, v49, v51, v55, v63, v66;
    struct s_140eaacf0_0 *v19, *v21, *v25, *v30, *v33, *v36, *v42, *v46, *v50, *v58, *v62, *v65, *v69;
    uint128_t v20, v23, v26, v28, v32, v35, v38, v39, v45, v48, v52, v54, v61, v64, v67, v68, v70;
    uint64_t v71, v73;
    struct s_144d7c420_32 *v72;
    struct s_144d7c420_33 *v74;
    struct s_144d7c420_35 *v75;
    uint32_t v76;
    uint8_t local_130[16];
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_100[24];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;

    if (a2 > 7) {
        sub_140d3f3e0(a3, local_130, local_100);
        sub_140d3f3e0((void *)a3 + 32, local_130, &local_108);
        sub_140d3f3e0((void *)a3 + 64, local_130, &local_d0);
        sub_140d3f3e0((void *)a3 + 96, local_130, &local_d8);
        sub_140d3f3e0((void *)a3 + 128, local_130, &local_e0);
        sub_140d3f3e0((void *)a3 + 160, local_130, local_118);
        sub_140d3f3e0((void *)a3 + 192, local_130, &local_e8);
        sub_140d3f3e0((void *)a3 + 224, local_130, &local_120);
        v1 = as_f64(local_d0);
        if (((as_u64(v1) << 12 == 0) | ((~as_u64(v1) & 0x7ff0000000000000) != 0)) != 0) {
            v2 = as_f64(local_d8);
            if ((((as_u64(v2) & 0xfffffffffffff) == 0) | ((~as_u64(v2) & 0x7ff0000000000000) != 0)) != 0) {
                v3 = as_f64(local_e0);
                if ((((as_u64(v3) & 0xfffffffffffff) == 0) | ((~as_u64(v3) & 0x7ff0000000000000) != 0)) != 0) {
                    v4 = *(double_u *)local_118;
                    if ((((as_u64(v4) & 0xfffffffffffff) == 0) | ((~as_u64(v4) & 0x7ff0000000000000) != 0)) != 0) {
                        v5 = as_f64(local_e8);
                        if ((((as_u64(v5) & 0xfffffffffffff) == 0) | ((~as_u64(v5) & 0x7ff0000000000000) != 0)) != 0) {
                            v6 = as_f64(local_120);
                            if ((((as_u64(v6) & 0xfffffffffffff) == 0) | ((~as_u64(v6) & 0x7ff0000000000000) != 0)) != 0) {
                                v7 = *(double_u *)local_100;
                                v8 = as_f64(local_108);
                                v9 = v7 + v1;
                                v10 = f64_min_x86(v1, v2);
                                v11 = v8 + v2;
                                v12 = v10 + v10;
                                v13 = f64_min_x86(v6, v12);
                                v14 = v13 * 0.2928932188134524;
                                v15 = v13 * 0.585786437626905;
                                v16 = f64_min_x86(v5, v12);
                                *(double_u *)&local_100[8] = f64_min_x86(v3, v12);
                                v17 = f64_min_x86(v4, v12);
                                local_120 = as_u64(v13);
                                *(double_u *)&local_100[16] = v17;
                                *(double_u *)local_118 = v17;
                                v18 = (float)as_f64((uint64_t)sub_14534a100(v9));
                                v19 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v20 = sub_14534a100(v11 - v13);
                                *(float_u *)&local_118[12] = v18;
                                sub_140eab220(v19, v5, insert128(v20, as_u32((float)as_f64((uint64_t)v20)), 0, 32));
                                v21 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v22 = (float)as_f64((uint64_t)sub_14534a100(v11 - v14));
                                v23 = sub_14534a100(v9 - v14);
                                v24 = (float)as_f64((uint64_t)sub_14534a100(v11 - v15));
                                sub_140eae1d0(v21, __noarg, v24, insert128(v23, as_u32((float)as_f64((uint64_t)v23)), 0, 32), v22);
                                v25 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v26 = sub_14534a100(v11);
                                v27 = (float)as_f64((uint64_t)v26);
                                v28 = sub_14534a100(v9 - v13);
                                sub_14534a100(v9 - v15);
                                sub_140eae1d0(v25, __noarg, v27, insert128(v28, as_u32((float)as_f64((uint64_t)v28)), 0, 32), v27);
                                v29 = v16 * 0.2928932188134524;
                                v30 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v31 = v16 * 0.585786437626905;
                                v32 = sub_14534a100(v16 + v7);
                                sub_140eaacf0(v30, insert128(v32, as_u32((float)as_f64((uint64_t)v32)), 0, 32), insert128(v26, as_u32(v27), 0, 32));
                                v33 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v34 = (float)as_f64((uint64_t)sub_14534a100(v11 - v29));
                                v35 = sub_14534a100(v7 + v29);
                                sub_14534a100(v7 + v31);
                                sub_140eae1d0(v33, __noarg, v27, insert128(v35, as_u32((float)as_f64((uint64_t)v35)), 0, 32), v34);
                                v36 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v37 = (float)as_f64((uint64_t)sub_14534a100(v11 - v16));
                                v38 = sub_14534a100(v7);
                                v39 = insert128(v38, as_u32((float)as_f64((uint64_t)v38)), 0, 32);
                                v40 = (float)as_f64((uint64_t)sub_14534a100(v11 - v31));
                                sub_140eae1d0(v36, __noarg, v40, v39, v37);
                                v41 = *(double_u *)&local_100[8];
                                v42 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v43 = v41 * 0.585786437626905;
                                v44 = v41 * 0.2928932188134524;
                                v45 = sub_14534a100(v8 + v41);
                                sub_140eaacf0(v42, v39, insert128(v45, as_u32((float)as_f64((uint64_t)v45)), 0, 32));
                                v46 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v47 = (float)as_f64((uint64_t)sub_14534a100(v8 + v44));
                                v48 = sub_14534a100(v7 + v44);
                                v49 = (float)as_f64((uint64_t)sub_14534a100(v8 + v43));
                                sub_140eae1d0(v46, __noarg, v49, insert128(v48, as_u32((float)as_f64((uint64_t)v48)), 0, 32), v47);
                                v50 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v51 = (float)as_f64((uint64_t)sub_14534a100(v8));
                                v52 = sub_14534a100(v41 + v7);
                                v53 = as_f64(local_108);
                                v54 = sub_14534a100(v53);
                                v55 = (float)as_f64((uint64_t)v54);
                                sub_14534a100(v43 + *(double_u *)local_100);
                                sub_140eae1d0(v50, __noarg, v55, insert128(v52, as_u32((float)as_f64((uint64_t)v52)), 0, 32), v51);
                                v56 = *(double_u *)local_118;
                                v57 = *(double_u *)&local_100[16];
                                v58 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v59 = v57 * 0.2928932188134524;
                                v60 = v57 * 0.585786437626905;
                                v61 = sub_14534a100(v9 - v56);
                                sub_140eaacf0(v58, insert128(v61, as_u32((float)as_f64((uint64_t)v61)), 0, 32), insert128(v54, as_u32(v55), 0, 32));
                                v62 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v63 = (float)as_f64((uint64_t)sub_14534a100(v53 + v59));
                                v64 = sub_14534a100(v9 - v59);
                                sub_14534a100(v9 - v60);
                                sub_140eae1d0(v62, __noarg, v55, insert128(v64, as_u32((float)as_f64((uint64_t)v64)), 0, 32), v63);
                                v65 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v66 = (float)as_f64((uint64_t)sub_14534a100(v56 + v53));
                                v67 = sub_14534a100(v53 + v60);
                                v68 = *(uint32_u *)&local_118[12];
                                sub_140eae1d0(v65, __noarg, (float)as_f64((uint64_t)v67), v68, v66);
                                v69 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                                v70 = sub_14534a100(v11 - as_f64(local_120));
                                sub_140eaacf0(v69, v68, insert128(v70, as_u32((float)as_f64((uint64_t)v70)), 0, 32));
                                sub_141483430(a1->f0x48_64);
                                return;
                            }
                        }
                    }
                }
            }
        }
        v71 = (uint64_t)local_130;
        v72 = (struct s_144d7c420_32 *)a1->f0x28_64;
        v73 = 1508;
    } else {
        v71 = (uint64_t)local_130;
        v72 = (struct s_144d7c420_32 *)a1->f0x28_64;
        v73 = 1063;
    }
    v74 = (struct s_144d7c420_33 *)v72->f0x98_64;
    sub_1417f52e0(v71, v73, *(uint64_u *)(v74->f0x10_64 + 536));
    sub_1445daf30(v74, v71);
    v75 = *(ptr_u *)(v71 + 8);
    v76 = v75->f0x18_32;
    v75->f0x18_32 = v76 - 1;
    if (v76 != 1) {
        return;
    }
    sub_140d0a190(v75, __noarg);
    return;
}

__regs_t sub_144d7ca50(struct s_144d7ca50_0 *a1, double a2, double a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    double v1, v2;
    uint64_t v3, v48;
    uint128_t v4, v16, v19, v21, v23, v25, v26, v31, v33, v35, v40, v42, v43, v45, v46, v49;
    float v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v18, v20, v22, v27, v28, v30, v37, v39;
    struct s_140eaacf0_0 *v9, *v17, *v24, *v29, *v32, *v34, *v38, *v41, *v44;
    uint32_t v36, v51;
    struct s_144d7ca50_33 *v47;
    struct s_144d7ca50_35 *v50;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];

    if ((((uint64_t)a4 << 12 == 0) | ((~(uint64_t)a4 & 0x7ff0000000000000) != 0)) != 0) {
        v1 = as_f64(a5);
        if ((((as_u64(v1) & 0xfffffffffffff) == 0) | ((~as_u64(v1) & 0x7ff0000000000000) != 0)) != 0) {
            v2 = as_f64(a6);
            if ((((as_u64(v2) & 0xfffffffffffff) == 0) | ((~as_u64(v2) & 0x7ff0000000000000) != 0)) != 0) {
                v3 = a7;
                if ((v3 & 0xfffffffffffff) != 0) {
                    v4 = (uint128_t)as_u64(v2);
                } else {
                    v4 = v3;
                }
                if ((~v3 & 0x7ff0000000000000) != 0) {
                    v4 = v3;
                }
                v5 = (float)a2;
                v6 = (float)as_f64((uint64_t)a4);
                v7 = (float)a3;
                v8 = (float)v1;
                v9 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                local_ec = as_u32(v5);
                v10 = v6 + v5;
                v11 = v8 + v7;
                local_d4 = as_u32(v7);
                v12 = f32_min_x86((float)v2 * 0.5f, v6 * 0.5f);
                v13 = v10 - v12;
                v14 = f32_min_x86((float)as_f64((uint64_t)v4) * 0.5f, v8 * 0.5f);
                v15 = v11 - v14;
                v16 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v15), 0, 32));
                local_e8 = v16;
                local_cc = (uint32_t)sub_145389d90(insert128(a4, as_u32(v10), 0, 32));
                sub_140eab220(v9, 0xfffffffffffff, v16);
                v17 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v18 = v14 * 0.70710677f;
                local_d8 = as_u32(v18);
                v19 = sub_145389d90(insert128(v4, as_u32(v18 + v15), 0, 32));
                v20 = v12 * 0.70710677f;
                v21 = sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v20 + v13), 0, 32));
                local_d0 = v21;
                v22 = v14 * 0.41421357f;
                local_e0 = as_u32(v22);
                v23 = sub_145389d90(insert128(v4, as_u32(v22 + v15), 0, 32));
                sub_140eae1d0(v17, __noarg, v23, v21, (uint32_t)v19);
                v24 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v25 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v11), 0, 32));
                v26 = sub_145389d90(insert128(a4, as_u32(v13), 0, 32));
                v27 = v12 * 0.41421357f;
                local_e4 = v26;
                local_dc = (uint32_t)sub_145389d90(insert128(a4, as_u32(v13 + v27), 0, 32));
                sub_140eae1d0(v24, __noarg, v25, v26, (uint32_t)v25);
                v28 = as_f32(local_ec);
                v29 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v30 = v12 + v28;
                v31 = sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v30), 0, 32));
                sub_140eaacf0(v29, v31, v25);
                v32 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v33 = sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v30 - v20), 0, 32));
                sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32(v30 - v27), 0, 32));
                sub_140eae1d0(v32, __noarg, v25, v33, (uint32_t)v19);
                v34 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v35 = sub_145389d90(v28);
                v36 = local_e8;
                sub_140eae1d0(v34, __noarg, v23, v35, v36);
                v37 = as_f32(local_d4);
                v38 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v39 = v14 + v37;
                v40 = sub_145389d90(insert128(v4, as_u32(v39), 0, 32));
                sub_140eaacf0(v38, v35, v40);
                v41 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v42 = sub_145389d90(insert128(v4, as_u32(v39 - as_f32(local_d8)), 0, 32));
                v43 = sub_145389d90(insert128(v4, as_u32(v39 - as_f32(local_e0)), 0, 32));
                sub_140eae1d0(v41, __noarg, v43, v33, (uint32_t)v42);
                v44 = (struct s_140eaacf0_0 *)a1->f0x40_64;
                v45 = sub_145389d90(v37);
                sub_140eae1d0(v44, __noarg, v45, v31, (uint32_t)v45);
                sub_140eaacf0(a1->f0x40_64, local_e4, v45);
                sub_140eae1d0(a1->f0x40_64, __noarg, v45, local_d0, (uint32_t)v42);
                v46 = local_cc;
                sub_140eae1d0(a1->f0x40_64, __noarg, v43, v46, (uint32_t)v40);
                sub_140eaacf0(a1->f0x40_64, v46, v36);
                return __tailcall(sub_141483430(a1->f0x48_64));
            }
        }
    }
    v47 = *(ptr_u *)(a1->f0x28_64 + 152);
    sub_1417f52e0(local_c8, 1508, *(uint64_u *)(v47->f0x10_64 + 536));
    ((uint64_t (*)(FD_ANYARGS))sub_1445daf30)(v47, local_c8,   &v48,   &v49);
    v50 = *(ptr_u *)&local_c8[8];
    v51 = v50->f0x18_32;
    v50->f0x18_32 = v51 - 1;
    if (v51 == 1) {
        ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v50, __noarg,   &v49,   &v48);
    }
    return __regs(  v48,   v49);
}

void sub_144d7cf40(void *a1, struct s_144d7cf40_1 *a2, struct s_144d7cf40_2 *a3)
{
    uint64_t r13;
    uint64_t r12;
    uint32_t v1, v4, v5, v8, v10, v11, v13, v15, v17, v21, v22, v23, v24, v26, v30, v31, v33, v37, v40;
    uint64_t v2, v3, v9, v12, v14, v16, v18, v25, v28, v32, v35;
    struct s_144d7cf40_34 *v6;
    struct s_144d7cf40_36 *v7;
    uint128_t v19, v20, v27, v29, v34, v36;
    struct s_144d7cf40_39 *v38;
    struct s_144d7cf40_41 *v39;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[24];
    uint8_t local_10c[28];
    uint8_t local_e8[88];

    local_138 = (uint64_t)a1;
    sub_140019da0(a2->f0x60_64, local_e8);
    v1 = *(uint32_u *)local_e8;
    sub_140019da0(a3->f0x60_64, local_e8);
    if (v1 == 0) {
        return;
    }
    local_13c = *(uint32_u *)local_e8;
    v2 = 0;
    v3 = 0;
    do {
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        if (v2 < a2->f0x60_32) {
            v4 = *(uint32_u *)(a2->f0x58_64 + (v2 << 2));
            *(uint32_u *)local_e8 = 2;
            *(uint32_u *)&local_e8[16] = v4;
        }
        sub_140d3fc30(local_e8, local_130, local_10c);
        v5 = *(uint32_u *)local_10c;
        if (v5 > 5) {
            v6 = *(ptr_u *)(*(uint64_u *)(local_138 + 40) + 152);
            sub_1417f52e0(local_130, 2015, *(uint64_u *)(v6->f0x10_64 + 536));
            sub_1445daf30(v6, local_130);
            v7 = *(ptr_u *)&local_130[8];
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
            r12 = 0;
        } else {
            switch ((uint64_t)v5) {
            case 0:
                goto L_b6;
            case 1:
                v9 = (uint32_t)v3;
                goto L_b12;
            case 2:
                v9 = (uint32_t)v3;
                goto L_b20;
            case 3:
                v10 = v3 + 4;
                if (v10 <= local_13c) {
                    *(uint32_u *)local_130 = 0;
                    *(uint32_u *)&local_10c[4] = 0;
                    *(uint32_u *)&local_e8[64] = 0;
                    *(uint32_u *)&local_e8[32] = 0;
                    *(uint64_u *)&local_130[8] = 0;
                    *(uint64_u *)&local_10c[12] = 0;
                    *(uint64_u *)&local_e8[72] = 0;
                    *(uint64_u *)&local_e8[40] = 0;
                    v11 = a3->f0x60_32;
                    if ((uint32_t)v3 < v11) {
                        v12 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v3 << 3));
                        *(uint32_u *)local_130 = 4;
                        *(uint64_u *)&local_130[16] = v12;
                    }
                    v13 = v3 + 1;
                    if (v13 < v11) {
                        v14 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v13 << 3));
                        *(uint32_u *)&local_10c[4] = 4;
                        *(uint64_u *)&local_10c[20] = v14;
                    }
                    v15 = v3 + 2;
                    if (v15 < v11) {
                        v16 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v15 << 3));
                        *(uint32_u *)&local_e8[64] = 4;
                        *(uint64_u *)&local_e8[80] = v16;
                    }
                    v17 = (uint32_t)v3 + 3;
                    if (v17 >= v11) {
                        v18 = *(uint64_u *)&local_e8[48];
                    } else {
                        v18 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v17 << 3));
                        *(uint32_u *)&local_e8[32] = 4;
                        *(uint64_u *)&local_e8[48] = v18;
                    }
                    v19 = *(uint64_u *)&local_e8[80];
                    v20 = *(uint64_u *)&local_10c[20];
                    sub_140d3d9e0();
                    sub_141900140(local_138, __noarg, v20, v19, v18);
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    v3 = v10;
                    r13 = 0;
                } else {
                    r12 = 0;
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                }
                goto L_b36;
            case 4:
                v21 = v3 + 2;
                if (v21 <= local_13c) {
                    v9 = v21;
                    goto L_b12;
                }
                break;
            case 5:
                v22 = v3 + 2;
                if (v22 <= local_13c) {
                    v9 = v22;
                    goto L_b20;
                }
                break;
            default:
                __unreachable();
            }
            r12 = 0;
            r13 = (r13 & 0xffffffffffffff00) | 1;
            goto L_b36;
        L_b20:
            v23 = v9 + 2;
            if (v23 <= local_13c) {
                *(uint32_u *)local_130 = 0;
                *(uint32_u *)&local_10c[4] = 0;
                *(uint64_u *)&local_130[8] = 0;
                *(uint64_u *)&local_10c[12] = 0;
                v24 = a3->f0x60_32;
                if ((uint32_t)v9 < v24) {
                    v25 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v9 << 3));
                    *(uint32_u *)local_130 = 4;
                    *(uint64_u *)&local_130[16] = v25;
                }
                v26 = (uint32_t)v9 + 1;
                if (v26 >= v24) {
                    v27 = *(uint64_u *)&local_10c[20];
                } else {
                    v28 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v26 << 3));
                    *(uint32_u *)&local_10c[4] = 4;
                    *(uint64_u *)&local_10c[20] = v28;
                    v27 = v28;
                }
                v29 = *(uint64_u *)&local_130[16];
                sub_140d3d9e0();
                sub_14591bac0(local_138, v29, v27);
                v3 = v23;
                goto L_b6;
            L_b12:
                v30 = v9 + 2;
                if (v30 <= local_13c) {
                    *(uint32_u *)local_130 = 0;
                    *(uint32_u *)&local_10c[4] = 0;
                    *(uint64_u *)&local_130[8] = 0;
                    *(uint64_u *)&local_10c[12] = 0;
                    v31 = a3->f0x60_32;
                    if ((uint32_t)v9 < v31) {
                        v32 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)(uint32_t)v9 << 3));
                        *(uint32_u *)local_130 = 4;
                        *(uint64_u *)&local_130[16] = v32;
                    }
                    v33 = (uint32_t)v9 + 1;
                    if (v33 >= v31) {
                        v34 = *(uint64_u *)&local_10c[20];
                    } else {
                        v35 = *(uint64_u *)(a3->f0x58_64 + ((uint64_t)v33 << 3));
                        *(uint32_u *)&local_10c[4] = 4;
                        *(uint64_u *)&local_10c[20] = v35;
                        v34 = v35;
                    }
                    v36 = *(uint64_u *)&local_130[16];
                    sub_140d3d9e0();
                    sub_145938e70(local_138, v36, v34);
                    v3 = v30;
                    goto L_b6;
                }
            }
            r12 = 0;
            v3 = (uint32_t)v9;
            r13 = (r13 & 0xffffffffffffff00) | 1;
            goto L_b36;
        L_b6:
            r12 = (r12 & 0xffffffffffffff00) | 1;
        }
        r13 = 0;
    L_b36:
        v37 = *(uint32_u *)local_e8;
        if ((v37 & 0x1e) >= 10) {
            if ((v37 >> 9) & 1) {
                sub_141a1bbd0(local_e8);
            } else {
                sub_145282af0(local_e8);
            }
        }
        if ((uint8_t)r12 != 0) goto continue_144d7d2ba;
        if ((uint8_t)r13 == 0) {
            return;
        }
        v38 = *(ptr_u *)(*(uint64_u *)(local_138 + 40) + 152);
        sub_1417f52e0(local_e8, 2015, *(uint64_u *)(v38->f0x10_64 + 536));
        sub_1445daf30(v38, local_e8);
        v39 = *(ptr_u *)&local_e8[8];
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 != 1) {
            return;
        }
        sub_140d0a190(v39, __noarg);
        return;
    continue_144d7d2ba:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_144d7d3f0(struct s_144d7d3f0_0 *a1, struct s_144d7d3f0_1 *a2)
{
    uint32_t v1, v13, v14, v15, v16, v17, v18, v19, v20, v26, v33, v34, v35, v36, v37, v38, v39, v40,
        v43, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint64_t v2, v6, v12, v32, v42, v44, v47, v59;
    uint8_t v3, v8, v46;
    struct s_144d7d3f0_33 *v4;
    struct s_141126d90_0 *v5;
    struct s_144d7d3f0_34 *v7;
    struct s_145af4db0_0 *v9;
    struct s_144d7e020_0 *v10;
    struct s_144d7d3f0_35 *v11;
    struct s_144d7d3f0_36 *v21;
    struct s_144d7cf40_1 *v22;
    struct s_144d7cf40_2 *v23;
    struct s_144d7d3f0_37 *v24;
    uint128_t v25;
    struct s_144d7d3f0_38 *v27;
    struct s_144d7d3f0_39 *v28, *v31, *v41;
    void *v29;
    struct s_141126d90_0 *v30;
    struct s_1412c7770_0 *v45;
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[24];
    uint8_t local_188[20];
    uint8_t local_168[24];
    uint8_t local_148[17];
    uint8_t local_128[16];
    uint8_t local_108[16];
    uint8_t local_e8[16];
    uint8_t local_c8[24];
    uint8_t local_a0[24];
    uint8_t local_80[40];

    sub_140019da0(a2->f0x60_64, local_1a8);
    v1 = *(uint32_u *)local_1a8;
    if (v1 == 0) {
        return;
    }
    local_1b0 = 0;
    local_1d0 = (uint64_t)local_108;
    local_1c8 = (uint64_t)local_128;
    local_1d8 = (uint64_t)local_e8;
    local_1c0 = (uint64_t)local_c8;
    v2 = 0;
    v3 = 0;
    do {
        *(uint32_u *)local_a0 = 0;
        *(uint64_u *)&local_a0[8] = 0;
        *(uint64_u *)&local_80[32] = v2;
        if (v2 < a2->f0x60_32) {
            sub_145490090(local_a0, a2->f0x58_64 + local_1b0);
        }
        v4 = *(ptr_u *)(a1->f0x28_64 + 152);
        v5 = (struct s_141126d90_0 *)v4->f0x1c8_64;
        v6 = sub_145b19b70(v4, local_a0, "flash.display.GraphicsBitmapFill", v5);
        local_1b8 = (uint64_t)v5;
        if ((uint8_t)v6 != 0) {
            v7 = *(ptr_u *)&local_a0[16];
            v8 = v7->f0x51_8;
            v9 = (struct s_145af4db0_0 *)v7->f0x40_64;
            v10 = (struct s_144d7e020_0 *)v7->f0x48_64;
            local_1d9 = v7->f0x50_8;
            sub_140d3d9e0();
            v5 = (struct s_141126d90_0 *)local_1b8;
            sub_144d7df90(a1, v9, v10, local_1d9, v8);
            v3 = 1;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsEndFill", v5) != 0) {
            sub_140d3d9e0();
            sub_1457e49d0(a1, __noarg);
            v3 = 0;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsGradientFill", v5) != 0) {
            v11 = *(ptr_u *)&local_a0[16];
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            *(uint32_u *)local_188 = 0;
            *(uint64_u *)&local_188[8] = 0;
            *(uint32_u *)local_168 = 0;
            *(uint64_u *)&local_168[8] = 0;
            *(uint32_u *)local_148 = 0;
            *(uint64_u *)&local_148[8] = 0;
            *(uint32_u *)local_128 = 0;
            *(uint64_u *)&local_128[8] = 0;
            *(uint32_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0;
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint32_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = 0;
            sub_1412c7770(local_1a8, (void *)v11 + 120);
            sub_140ea9f40(local_188, v11->f0x48_64);
            sub_140ea9f40(local_168, v11->f0x40_64);
            sub_140ea9f40(local_148, v11->f0x68_64);
            sub_140ea9f40(local_1c8, v11->f0x60_64);
            sub_1412c7770(local_1d0, (void *)v11 + 112);
            sub_1412c7770(local_1d8, (void *)v11 + 88);
            v12 = v11->f0x50_64;
            v13 = *(uint32_u *)local_c8;
            if ((v13 & 0x1e) >= 10) {
                if ((v13 >> 9) & 1) {
                    sub_141a1bbd0(local_1c0);
                } else {
                    sub_145282af0(local_1c0);
                }
            }
            *(uint32_u *)local_c8 = (*(uint32_u *)local_c8 & 0xffffffe0) | 4;
            *(uint64_u *)&local_c8[16] = v12;
            sub_145b19560(a1, 8, local_1a8);
            v14 = *(uint32_u *)local_e8;
            v5 = (struct s_141126d90_0 *)local_1b8;
            if ((v14 & 0x1e) >= 10) {
                if ((v14 >> 9) & 1) {
                    sub_141a1bbd0(local_1d8);
                } else {
                    sub_145282af0(local_1d8);
                }
            }
            v15 = *(uint32_u *)local_108;
            if ((v15 & 0x1e) >= 10) {
                if ((v15 >> 9) & 1) {
                    sub_141a1bbd0(local_1d0);
                } else {
                    sub_145282af0(local_1d0);
                }
            }
            v16 = *(uint32_u *)local_128;
            if ((v16 & 0x1e) >= 10) {
                if ((v16 >> 9) & 1) {
                    sub_141a1bbd0(local_1c8);
                } else {
                    sub_145282af0(local_1c8);
                }
            }
            v17 = *(uint32_u *)local_148;
            if ((v17 & 0x1e) >= 10) {
                if ((v17 >> 9) & 1) {
                    sub_141a1bbd0(local_148);
                } else {
                    sub_145282af0(local_148);
                }
            }
            v18 = *(uint32_u *)local_168;
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_141a1bbd0(local_168);
                } else {
                    sub_145282af0(local_168);
                }
            }
            v19 = *(uint32_u *)local_188;
            if ((v19 & 0x1e) >= 10) {
                if ((v19 >> 9) & 1) {
                    sub_141a1bbd0(local_188);
                } else {
                    sub_145282af0(local_188);
                }
            }
            v20 = *(uint32_u *)local_1a8;
            if ((v20 & 0x1e) >= 10) {
                if ((v20 >> 9) & 1) {
                    sub_141a1bbd0(local_1a8);
                } else {
                    sub_145282af0(local_1a8);
                }
            }
            v3 = 1;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsPath", v5) != 0) {
            v21 = *(ptr_u *)&local_a0[16];
            v22 = (struct s_144d7cf40_1 *)v21->f0x40_64;
            v23 = (struct s_144d7cf40_2 *)v21->f0x48_64;
            sub_140d3d9e0();
            v5 = (struct s_141126d90_0 *)local_1b8;
            sub_144d7cf40(a1, v22, v23);
            v3 = 1;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsSolidFill", v5) != 0) {
            v24 = *(ptr_u *)&local_a0[16];
            v25 = v24->f0x40_64;
            v26 = v24->f0x48_32;
            sub_140d3d9e0();
            sub_1414833b0(a1, v26, v25);
            v3 = 1;
        }
        if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_a0, "flash.display.GraphicsStroke", v5) != 0) {
            v27 = *(ptr_u *)&local_a0[16];
            v28 = (struct s_144d7d3f0_39 *)v27->f0x48_64;
            if (v28 != NULL) {
                *(uint32_u *)local_80 = 0;
                *(uint64_u *)&local_80[8] = 0;
                sub_140dc9370(local_80, v28);
                if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsBitmapFill", local_1b8) != 0) {
                    v29 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 56);
                    VCALL(v29, 1)(v29, 2, "The method GraphicsStroke w/GraphicsBitmapFill is not implemented\n");
                }
                v30 = (struct s_141126d90_0 *)local_1b8;
                sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsEndFill", v30);
                if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsGradient", v30) != 0) {
                    v31 = (struct s_144d7d3f0_39 *)v27->f0x48_64;
                    *(uint32_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0;
                    *(uint32_u *)local_188 = 0;
                    *(uint64_u *)&local_188[8] = 0;
                    *(uint32_u *)local_168 = 0;
                    *(uint64_u *)&local_168[8] = 0;
                    *(uint32_u *)local_148 = 0;
                    *(uint64_u *)&local_148[8] = 0;
                    *(uint32_u *)local_128 = 0;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint32_u *)local_108 = 0;
                    *(uint64_u *)&local_108[8] = 0;
                    *(uint32_u *)local_e8 = 0;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(uint32_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = 0;
                    sub_1412c7770(local_1a8, (void *)v31 + 120);
                    sub_140ea9f40(local_188, v31->f0x48_64);
                    sub_140ea9f40(local_168, v31->f0x40_64);
                    sub_140ea9f40(local_148, v31->f0x68_64);
                    sub_140ea9f40(local_1c8, v31->f0x60_64);
                    sub_1412c7770(local_1d0, (void *)v31 + 112);
                    sub_1412c7770(local_1d8, (void *)v31 + 88);
                    v32 = v31->f0x50_64;
                    v33 = *(uint32_u *)local_c8;
                    if ((v33 & 0x1e) >= 10) {
                        if ((v33 >> 9) & 1) {
                            sub_141a1bbd0(local_1c0);
                        } else {
                            sub_145282af0(local_1c0);
                        }
                    }
                    *(uint32_u *)local_c8 = (*(uint32_u *)local_c8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_c8[16] = v32;
                    sub_144d7c3f0(a1, 8, local_1a8);
                    v34 = *(uint32_u *)local_e8;
                    if ((v34 & 0x1e) >= 10) {
                        if ((v34 >> 9) & 1) {
                            sub_141a1bbd0(local_1d8);
                        } else {
                            sub_145282af0(local_1d8);
                        }
                    }
                    v35 = *(uint32_u *)local_108;
                    if ((v35 & 0x1e) >= 10) {
                        if ((v35 >> 9) & 1) {
                            sub_141a1bbd0(local_1d0);
                        } else {
                            sub_145282af0(local_1d0);
                        }
                    }
                    v36 = *(uint32_u *)local_128;
                    if ((v36 & 0x1e) >= 10) {
                        if ((v36 >> 9) & 1) {
                            sub_141a1bbd0(local_1c8);
                        } else {
                            sub_145282af0(local_1c8);
                        }
                    }
                    v37 = *(uint32_u *)local_148;
                    if ((v37 & 0x1e) >= 10) {
                        if ((v37 >> 9) & 1) {
                            sub_141a1bbd0(local_148);
                        } else {
                            sub_145282af0(local_148);
                        }
                    }
                    v38 = *(uint32_u *)local_168;
                    if ((v38 & 0x1e) >= 10) {
                        if ((v38 >> 9) & 1) {
                            sub_141a1bbd0(local_168);
                        } else {
                            sub_145282af0(local_168);
                        }
                    }
                    v39 = *(uint32_u *)local_188;
                    if ((v39 & 0x1e) >= 10) {
                        if ((v39 >> 9) & 1) {
                            sub_141a1bbd0(local_188);
                        } else {
                            sub_145282af0(local_188);
                        }
                    }
                    v40 = *(uint32_u *)local_1a8;
                    if ((v40 & 0x1e) >= 10) {
                        if ((v40 >> 9) & 1) {
                            sub_141a1bbd0(local_1a8);
                        } else {
                            sub_145282af0(local_1a8);
                        }
                    }
                }
                if ((uint8_t)sub_145b19b70(*(uint64_u *)(a1->f0x28_64 + 152), local_80, "flash.display.GraphicsSolidFill", local_1b8) != 0) {
                    v41 = (struct s_144d7d3f0_39 *)v27->f0x48_64;
                    *(uint64_u *)&local_1a8[8] = 0;
                    *(uint64_u *)&local_188[8] = 0;
                    *(uint64_u *)&local_168[8] = 0;
                    *(uint64_u *)&local_148[8] = 0;
                    *(uint32_u *)local_128 = 0;
                    *(uint64_u *)&local_128[8] = 0;
                    *(uint32_u *)local_108 = 0;
                    *(uint64_u *)&local_108[8] = 0;
                    *(uint32_u *)local_e8 = 0;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(uint32_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = 0;
                    v42 = v27->f0x70_64;
                    v43 = v41->f0x48_32;
                    *(uint32_u *)local_1a8 = 4;
                    *(uint64_u *)&local_1a8[16] = v42;
                    v44 = v41->f0x40_64;
                    *(uint32_u *)local_188 = 3;
                    *(uint32_u *)&local_188[16] = v43;
                    v45 = (struct s_1412c7770_0 *)local_1c8;
                    v46 = v27->f0x60_8;
                    *(uint32_u *)local_168 = 4;
                    *(uint64_u *)&local_168[16] = v44;
                    *(uint32_u *)local_148 = 1;
                    *(uint8_t *)&local_148[16] = v46;
                    sub_1412c7770(v45, (void *)v27 + 104);
                    sub_1412c7770(local_1d0, (void *)v27 + 64);
                    sub_1412c7770(local_1d8, (void *)v27 + 80);
                    v47 = v27->f0x58_64;
                    v48 = *(uint32_u *)local_c8;
                    if ((v48 & 0x1e) >= 10) {
                        if ((v48 >> 9) & 1) {
                            sub_141a1bbd0(local_1c0);
                        } else {
                            sub_145282af0(local_1c0);
                        }
                    }
                    *(uint32_u *)local_c8 = (*(uint32_u *)local_c8 & 0xffffffe0) | 4;
                    *(uint64_u *)&local_c8[16] = v47;
                    sub_145bcfce0(a1, 8, local_1a8);
                    v49 = *(uint32_u *)local_c8;
                    if ((v49 & 0x1e) >= 10) {
                        if ((v49 >> 9) & 1) {
                            sub_141a1bbd0(local_1c0);
                        } else {
                            sub_145282af0(local_1c0);
                        }
                    }
                    v50 = *(uint32_u *)local_e8;
                    if ((v50 & 0x1e) >= 10) {
                        if ((v50 >> 9) & 1) {
                            sub_141a1bbd0(local_1d8);
                        } else {
                            sub_145282af0(local_1d8);
                        }
                    }
                    v51 = *(uint32_u *)local_108;
                    if ((v51 & 0x1e) >= 10) {
                        if ((v51 >> 9) & 1) {
                            sub_141a1bbd0(local_1d0);
                        } else {
                            sub_145282af0(local_1d0);
                        }
                    }
                    v52 = *(uint32_u *)local_128;
                    if ((v52 & 0x1e) >= 10) {
                        if ((v52 >> 9) & 1) {
                            sub_141a1bbd0(local_1c8);
                        } else {
                            sub_145282af0(local_1c8);
                        }
                    }
                    v53 = *(uint32_u *)local_148;
                    if ((v53 & 0x1e) >= 10) {
                        if ((v53 >> 9) & 1) {
                            sub_141a1bbd0(local_148);
                        } else {
                            sub_145282af0(local_148);
                        }
                    }
                    v54 = *(uint32_u *)local_168;
                    if ((v54 & 0x1e) >= 10) {
                        if ((v54 >> 9) & 1) {
                            sub_141a1bbd0(local_168);
                        } else {
                            sub_145282af0(local_168);
                        }
                    }
                    v55 = *(uint32_u *)local_188;
                    if ((v55 & 0x1e) >= 10) {
                        if ((v55 >> 9) & 1) {
                            sub_141a1bbd0(local_188);
                        } else {
                            sub_145282af0(local_188);
                        }
                    }
                    v56 = *(uint32_u *)local_1a8;
                    if ((v56 & 0x1e) >= 10) {
                        if ((v56 >> 9) & 1) {
                            sub_141a1bbd0(local_1a8);
                        } else {
                            sub_145282af0(local_1a8);
                        }
                    }
                }
                v57 = *(uint32_u *)local_80;
                if ((v57 & 0x1e) >= 10) {
                    if ((v57 >> 9) & 1) {
                        sub_141a1bbd0(local_80);
                    } else {
                        sub_145282af0(local_80);
                    }
                }
            }
        }
        v58 = *(uint32_u *)local_a0;
        if ((v58 & 0x1e) < 10) goto continue_b52;
        if ((v58 >> 9) & 1) {
            sub_141a1bbd0(local_a0);
        } else {
            sub_145282af0(local_a0);
        }
    continue_b52:
        v59 = local_1b0 + 32;
        v2 = *(uint64_u *)&local_80[32] + 1;
        local_1b0 = v59;
    } while ((uint64_t)v1 << 5 != v59);
    if ((v3 & 1) != 0) {
        sub_140d3d9e0();
        sub_1457e49d0(a1, __noarg);
    }
    return;
}

void sub_144d7df90(struct s_144d7df90_0 *a1, struct s_145af4db0_0 *a2, struct s_144d7e020_0 *a3, uint8_t a4, uint8_t a5)
{
    struct s_1445c3f90_2 *v1;
    uint8_t v2;
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1445c3f90_2 *)sub_145af4db0(a2);
    if (v1 != NULL) {
        v2 = a5;
        sub_14538eaf0(local_48);
        if (a3 != NULL) {
            sub_144d7e020(a3, local_48);
        }
        sub_140eab550(a1->f0x40_64, 1);
        sub_1445c3f90(a1->f0x40_64, (uint8_t)((uint32_t)(((uint64_t)(v2 ^ 1) << 1) + 65) ^ a4), v1, local_48);
    }
    return;
}

float sub_144d7e020(struct s_144d7e020_0 *a1, struct s_144d7e020_1 *a2)
{
    uint128_t v1;
    double v2;
    float v3;

    sub_14538eaf0(a2);
    v1 = *(uint128_u *)((void *)a1 + 64);
    a2->f0x0_64 = v_fconvert64to32x2(insert128(v1, a1->f0x50_64, 64, 64));
    a2->f0x14_f32 = (float)a1->f0x58_f64;
    v2 = a1->f0x68_f64;
    a2->f0xc_64 = v_fconvert64to32x2(v_shuffle64x2(v1, *(uint128_u *)((void *)a1 + 96), 2, 1));
    v3 = (float)v2;
    a2->f0x1c_f32 = v3;
    return v3;
}

uint64_t sub_144d7e080(struct s_144d7e080_0 *a1, void *a2, double a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm1;
    double v1;
    struct s_140eab220_0 *v2, *v13, *v20, *v24, *v26, *v28, *v31;
    float v3, v4, v5, v6, v7, v8, v9, v10, v14, v16, v18, v23;
    uint128_t v11, v15, v17, v19, v21, v22, v25, v27, v29, v30, v32;
    uint32_t v12;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = as_f64(a5);
    v2 = (struct s_140eab220_0 *)a1->f0x40_64;
    v3 = (float)as_f64((uint64_t)a4);
    v4 = (float)v1;
    v5 = (float)a3;
    v6 = (float)as_f64((uint64_t)xmm1);
    local_c4 = as_u32(v6);
    local_bc = as_u32(v5);
    v7 = v4 * 0.5f;
    v8 = v3 * 0.5f;
    v9 = v7 + v5;
    v10 = v8 + v6;
    v11 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9), 0, 32));
    local_cc = v11;
    v12 = (uint32_t)sub_145389d90(insert128(a4, as_u32(v10 + v8), 0, 32));
    local_c0 = v12;
    sub_140eab220(v2, a2, v11);
    v13 = (struct s_140eab220_0 *)a1->f0x40_64;
    v14 = v4 * 0.35355338f;
    local_c8 = as_u32(v14);
    v15 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 + v14), 0, 32));
    v16 = v3 * 0.35355338f;
    v17 = sub_145389d90(insert128(a4, as_u32(v10 + v16), 0, 32));
    local_d0 = v17;
    v18 = v4 * 0.20710678f;
    local_d4 = as_u32(v18);
    v19 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 + v18), 0, 32));
    sub_140eae1d0(v13, __noarg, v19, v17, (uint32_t)v15);
    v20 = (struct s_140eab220_0 *)a1->f0x40_64;
    v21 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 + v7), 0, 32));
    v22 = sub_145389d90(insert128(a4, as_u32(v10), 0, 32));
    v23 = v3 * 0.20710678f;
    sub_145389d90(insert128(a4, as_u32(v10 + v23), 0, 32));
    sub_140eae1d0(v20, __noarg, v21, v22, (uint32_t)v21);
    v24 = (struct s_140eab220_0 *)a1->f0x40_64;
    v25 = sub_145389d90(insert128(a4, as_u32(v10 - v16), 0, 32));
    sub_145389d90(insert128(a4, as_u32(v10 - v23), 0, 32));
    sub_140eae1d0(v24, __noarg, v21, v25, (uint32_t)v15);
    v26 = (struct s_140eab220_0 *)a1->f0x40_64;
    v27 = sub_145389d90(v6);
    sub_140eae1d0(v26, __noarg, v19, v27, (uint32_t)v11);
    v28 = (struct s_140eab220_0 *)a1->f0x40_64;
    v29 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 - v14), 0, 32));
    v30 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32(v9 - v18), 0, 32));
    sub_140eae1d0(v28, __noarg, v30, v25, (uint32_t)v29);
    v31 = (struct s_140eab220_0 *)a1->f0x40_64;
    v32 = sub_145389d90(v5);
    sub_140eae1d0(v31, __noarg, v32, v22, (uint32_t)v32);
    sub_140eae1d0(a1->f0x40_64, __noarg, v32, (uint32_t)v17, (uint32_t)v29);
    sub_140eae1d0(a1->f0x40_64, __noarg, v30, v12, (uint32_t)v11);
    return ((uint64_t (*)(FD_ANYARGS))sub_141483430)(a1->f0x48_64);
}

uint64_t sub_144d7e390(struct s_144d7e390_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm1;
    float v1, v3, v4, v7, v11, v16, v19;
    struct s_140eab220_0 *v2, *v8, *v13, *v17, *v20, *v22, *v25;
    uint128_t v5, v9, v10, v12, v14, v15, v18, v21, v23, v24, v26;
    uint32_t v6;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;

    v1 = (float)as_f64((uint64_t)a3);
    v2 = (struct s_140eab220_0 *)a1->f0x40_64;
    v3 = (float)as_f64((uint64_t)xmm1);
    v4 = (float)as_f64((uint64_t)a4);
    v5 = sub_145389d90(insert128(a3, as_u32(v1), 0, 32));
    v6 = (uint32_t)sub_145389d90(insert128(a4, as_u32(v4 + v3), 0, 32));
    local_bc = v6;
    sub_140eab220(v2, a2, v5);
    v7 = v4 * 0.70710677f;
    v8 = (struct s_140eab220_0 *)a1->f0x40_64;
    v9 = sub_145389d90(insert128(a3, as_u32(v1 + v7), 0, 32));
    v10 = sub_145389d90(insert128(xmm1, as_u32(v3 + v7), 0, 32));
    v11 = v4 * 0.41421357f;
    local_c0 = v10;
    v12 = sub_145389d90(insert128(a3, as_u32(v1 + v11), 0, 32));
    local_cc = v12;
    sub_140eae1d0(v8, __noarg, v12, v10, (uint32_t)v9);
    v13 = (struct s_140eab220_0 *)a1->f0x40_64;
    v14 = sub_145389d90(insert128(a4, as_u32(v4 + v1), 0, 32));
    v15 = sub_145389d90(insert128(xmm1, as_u32(v3), 0, 32));
    local_c8 = v15;
    local_c4 = (uint32_t)sub_145389d90(insert128(xmm1, as_u32(v3 + v11), 0, 32));
    sub_140eae1d0(v13, __noarg, v14, v15, (uint32_t)v14);
    v16 = v4 * -0.70710677f;
    v17 = (struct s_140eab220_0 *)a1->f0x40_64;
    v18 = sub_145389d90(insert128(a4, as_u32(v16 + v3), 0, 32));
    v19 = v4 * -0.41421357f;
    sub_145389d90(insert128(xmm1, as_u32(v3 + v19), 0, 32));
    sub_140eae1d0(v17, __noarg, v14, v18, (uint32_t)v9);
    v20 = (struct s_140eab220_0 *)a1->f0x40_64;
    v21 = sub_145389d90(insert128(xmm1, as_u32(v3 - v4), 0, 32));
    sub_140eae1d0(v20, __noarg, (uint32_t)v12, v21, (uint32_t)v5);
    v22 = (struct s_140eab220_0 *)a1->f0x40_64;
    v23 = sub_145389d90(insert128(a4, as_u32(v16 + v1), 0, 32));
    v24 = sub_145389d90(insert128(a3, as_u32(v1 + v19), 0, 32));
    sub_140eae1d0(v22, __noarg, v24, v18, (uint32_t)v23);
    v25 = (struct s_140eab220_0 *)a1->f0x40_64;
    v26 = sub_145389d90(insert128(a3, as_u32(v1 - v4), 0, 32));
    sub_140eae1d0(v25, __noarg, v26, (uint32_t)v15, (uint32_t)v26);
    sub_140eae1d0(a1->f0x40_64, __noarg, v26, (uint32_t)v10, (uint32_t)v23);
    sub_140eae1d0(a1->f0x40_64, __noarg, v24, v6, (uint32_t)v5);
    return ((uint64_t (*)(FD_ANYARGS))sub_141483430)(a1->f0x48_64);
}
