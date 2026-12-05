#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433a1470.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14001a900.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/140134e10.h"
#include "unsorted/1401f17e0.h"
#include "unsorted/140229980.h"
#include "unsorted/140d3bee0.h"
#include "unsorted/1411a8b30.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f24280.h"
#include "unsorted/1453bbad0.h"
#include "unsorted/1455db8cc.h"

void sub_1433a1470(float a1)
{
    uint64_t v1, v16, v29, v36, v42, v60, v62, v63, v66, v69, v70, v73, v74, v77, v78, v80, v82, v85,
        v87, v94;
    struct s_1433a1470_35 *v2, *v6, *v9, *v12, *v44, *v46, *v55, *v65, *v68, *v72, *v76, *v81, *v96;
    struct s_1433a1470_36 *v3;
    struct s_1433a1470_38 *v4;
    struct s_1433a1470_39 *v5;
    struct s_1433a1470_41 *v7;
    struct s_1433a1470_42 *v8;
    struct s_1433a1470_44 *v10;
    struct s_1433a1470_45 *v11;
    uint32_t v13, v17, v18, v20, v41, v48, v49, v50, v57, v58, v59;
    void *v14, *v21, *v24, *v31, *v33, *v35, *v37, *v39, *v86, *v88, *v89, *v90, *v91, *v92, *v93, *v95,
        *v97;
    uint8_t v15;
    struct s_1433a1470_46 *v19;
    struct s_1433a1470_47 *v22;
    uint16_t v23, v34, v43, v53, v61, v64, v67, v71, v75;
    float v25, v26, v30;
    uint128_t v27, v28, v32, v38;
    int32_t v40, v47, v56;
    struct s_1433a1470_50 *v45;
    struct s_1433a1470_51 *v51;
    struct s_1433a1470_52 *v52;
    struct s_1433a1470_54 *v54;
    struct s_1433a1470_59 *v79;
    struct s_1433a1470_61 *v83, *v84;
    uint8_t local_388[54];
    uint8_t local_350[8];
    uint8_t local_348[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_1433a1470_36 *)sub_1453bbad0();
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_348 = 0xffffffff;
            *(uint16_u *)&local_348[4] = 0xffff;
            sub_144dbce00(v2, 1, v3, local_348, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_149e6f060;
    if (v4 != NULL) {
        v5 = (struct s_1433a1470_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6 = *(ptr_u *)v1;
            *(uint16_u *)&local_348[4] = v4->f0x16_16;
            *(uint32_u *)local_348 = v4->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 1, v5, local_348, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_149e6f070;
    if (v7 != NULL) {
        v8 = (struct s_1433a1470_42 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = *(ptr_u *)v1;
            *(uint16_u *)&local_348[4] = v7->f0x16_16;
            *(uint32_u *)local_348 = v7->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 1, v8, local_348, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_149e6f080;
    if (v10 != NULL) {
        v11 = (struct s_1433a1470_45 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)v1;
            *(uint16_u *)&local_348[4] = v10->f0x16_16;
            *(uint32_u *)local_348 = v10->f0x12_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 1, v11, local_348, 261);
        }
    }
    v13 = *(uint32_u *)&g_149e6fdb0;
    if (v13 == 0) {
        return;
    }
    *(uint8_t *)&g_149e6fc40 = 1;
    v14 = *(ptr_u *)&g_149e6fc60;
    v15 = *(uint8_t *)&g_149e6fe59;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(g_149e6fcb0 + (v16 << 3));
        v20 = v19->f0x2c_32;
        if (((uint8_t)v20 & 1) != 0) {
            v21 = v14 + (uint64_t)v19->f0x10_32 * 576;
            v22 = v21 + 152;
            v23 = *(uint16_u *)(v21 + 160);
            if (v23 == 0) goto L_b35;
            v24 = *(ptr_u *)v22;
            v25 = as_f32((uint32_t)*(uint128_t *)(v24 + ((uint64_t)(uint32_t)((uint64_t)v23 + 0xffffffff) << 5) + 16));
            if (v23 == 1) goto L_b38;
            v26 = v19->f0x8_f32;
            v27 = *(uint128_t *)(v24 + 32);
            v28 = *(uint128_t *)(v24 + 48);
            if (!(as_f32((uint32_t)v27) > v26)) {
                v29 = (uint64_t)v23 - 1;
                v30 = as_f32((uint32_t)v27);
                v31 = v24 + 80;
                for (;;) {
                    if (v29 == 1) goto L_b38;
                    v27 = *(uint128_t *)(v31 - 16);
                    v32 = *(uint128_t *)v31;
                    if (as_f32((uint32_t)v27) > v26) break;
                    v29 = v29 - 1;
                    v30 = as_f32((uint32_t)v27);
                    v31 = v31 + 32;
                    v28 = v32;
                }
            } else {
                v30 = as_f32((uint32_t)*(uint128_t *)v24);
                v32 = v28;
                v28 = *(uint128_t *)(v24 + 16);
            }
        } else {
            v33 = v14 + (uint64_t)v19->f0x0_32 * 576;
            v22 = v33 + 152;
            v34 = *(uint16_u *)(v33 + 160);
            if (v34 == 0) goto L_b35;
            v35 = *(ptr_u *)v22;
            v25 = as_f32((uint32_t)*(uint128_t *)(v35 + ((uint64_t)(uint32_t)((uint64_t)v34 + 0xffffffff) << 5) + 16));
            if (v34 == 1) goto L_b38;
            v26 = v19->f0x8_f32;
            v27 = *(uint128_t *)(v35 + 32);
            v28 = *(uint128_t *)(v35 + 48);
            if (as_f32((uint32_t)v27) > v26) {
                v30 = as_f32((uint32_t)*(uint128_t *)v35);
                v32 = v28;
                v28 = *(uint128_t *)(v35 + 16);
            } else {
                v36 = (uint64_t)v34 - 1;
                v30 = as_f32((uint32_t)v27);
                v37 = v35 + 80;
                for (;;) {
                    if (v36 == 1) goto L_b38;
                    v27 = *(uint128_t *)(v37 - 16);
                    v32 = *(uint128_t *)v37;
                    if (as_f32((uint32_t)v27) > v26) break;
                    v36 = v36 - 1;
                    v30 = as_f32((uint32_t)v27);
                    v37 = v37 + 32;
                    v28 = v32;
                }
            }
        }
        v38 = (uint128_t)as_u32(v26 - v30);
        v25 = as_f32((uint32_t)v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_fsub32x4(v32, v28), v28));
        goto L_b38;
    L_b35:
        v39 = (void *)v22->f0x18_64;
        if (v39 == NULL) {
            v25 = 0.0f;
        } else {
            v25 = as_f32((uint32_t)*(uint128_t *)v39);
        }
    L_b38:
        v40 = f32_to_i32_trunc(a1 * 1000.0f * v25 * v19->f0x4_f32);
        if (v40 == 0) goto continue_b41;
        if (v40 > 4096) {
            v41 = 4096;
        } else {
            v41 = v40;
        }
        v42 = (uint64_t)local_388 + (uint64_t)v17 * 24;
        *(uint32_u *)(v42 + 64) = v19->f0x0_32;
        *(uint32_u *)(v42 + 68) = v41;
        *(uint32_u *)(v42 + 72) = v19->f0xc_32;
        *(uint32_u *)(v42 + 76) = v19->f0x24_32;
        *(uint32_u *)(v42 + 80) = v19->f0x10_32;
        *(uint32_u *)(v42 + 84) = (v20 & 3) + ((uint64_t)((uint8_t)((v20 & 2) >> 1) & v15) << 2);
        v17 = v17 + 1;
        v18 = v18 + v41;
    continue_b41:
        v16 = v16 + 1;
    } while (v16 != v13);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = *(uint16_u *)&g_149e6f15a;
    if (v43 != 0) {
        v44 = *(ptr_u *)v1;
        sub_144da8e30(v44, v43, *(uint64_u *)&g_149e6fdc0, 16);
        sub_144da8e20(v44, v43, 0);
        *(uint16_u *)((void *)v44 + ((uint64_t)((uint32_t)v43 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(ptr_u *)&g_149e6eff8;
    v46 = *(ptr_u *)v1;
    v47 = v45->f0x50_32;
    if (v47 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v47) & 0x7ffffff0) != 0) {
        v48 = (uint32_t)sub_144f244b0((uint8_t)v45->f0x54_32, (uint32_t)(v47 + 1) & 0xf);
        v49 = v45->f0x50_32;
        v45->f0x50_32 = (uint32_t)v47 == v49 ? v48 : v49;
        v50 = v48;
    } else {
        v50 = v47;
    }
    v51 = *(ptr_u *)((void *)v45 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v45->f0x54_32, v50 & 0xf) << 3) + 88);
    *(uint16_u *)&local_388[52] = v51->f0x16_16;
    *(uint32_u *)&local_388[48] = v51->f0x12_32;
    v52 = (struct s_1433a1470_52 *)v51->f0x8_64;
    if (v52 != NULL && (uint16_t)(v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v46->f0x121a4_8 = 1;
        v53 = *(uint16_u *)&local_388[52];
        *(uint32_u *)local_350 = *(uint32_u *)&local_388[48];
        *(uint16_u *)&local_350[4] = v53;
        sub_144dbce00(v46, 1, v52, local_350, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(ptr_u *)&g_149e6eff8;
    v55 = *(ptr_u *)v1;
    v56 = v54->f0x50_32;
    if (v56 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v56) & 0x7ffffff0) != 0) {
        v57 = (uint32_t)sub_144f244b0((uint8_t)v54->f0x54_32, (uint32_t)(v56 + 1) & 0xf);
        v58 = v54->f0x50_32;
        v54->f0x50_32 = (uint32_t)v56 == v58 ? v57 : v58;
        v59 = v57;
    } else {
        v59 = v56;
    }
    v60 = sub_144f244b0((uint8_t)v54->f0x54_32, v59 & 0xf);
    v61 = *(uint16_u *)&g_149e6f000;
    if (v61 != 0) {
        v62 = *(uint64_u *)((void *)v54 + ((uint64_t)(uint32_t)v60 << 3) + 88);
        v63 = (uint64_t)v55 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v63 != v62) {
            *(uint64_u *)v63 = v62;
            v55->f0x20_64 = v55->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v64 = *(uint16_u *)&g_149e6f0f0;
    if (v64 != 0) {
        v65 = *(ptr_u *)v1;
        v66 = v17;
        sub_144d9dcb0(v65, v64, sub_144e51990(v65, v64, local_348, (v66 << 3) + (v66 << 4), 24, 0));
        *(uint16_u *)((void *)v65 + ((uint64_t)((uint32_t)v64 >> 2) << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = *(uint16_u *)&g_149e6f106;
    if (v67 != 0) {
        v68 = *(ptr_u *)v1;
        v69 = *(uint64_u *)&g_149e6f060;
        v70 = (uint64_t)v68 + ((uint64_t)((uint32_t)v67 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v70 != v69) {
            *(uint64_u *)v70 = v69;
            v68->f0x20_64 = v68->f0x20_64 | ((uint64_t)16 << ((uint8_t)v67 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v71 = *(uint16_u *)&g_149e6f10a;
    if (v71 != 0) {
        v72 = *(ptr_u *)v1;
        v73 = *(uint64_u *)&g_149e6f070;
        v74 = (uint64_t)v72 + ((uint64_t)((uint32_t)v71 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v74 != v73) {
            *(uint64_u *)v74 = v73;
            v72->f0x20_64 = v72->f0x20_64 | ((uint64_t)16 << ((uint8_t)v71 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v75 = *(uint16_u *)&g_149e6f10c;
    if (v75 != 0) {
        v76 = *(ptr_u *)v1;
        v77 = *(uint64_u *)&g_149e6f080;
        v78 = (uint64_t)v76 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v78 != v77) {
            *(uint64_u *)v78 = v77;
            v76->f0x20_64 = v76->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
        }
    }
    v79 = *(ptr_u *)&g_149e6efd0;
    v80 = *(uint8_t *)&g_149e6efd8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v81 = *(ptr_u *)v1;
    v82 = v79->f0xc70_64 + (uint64_t)((*(uint32_u *)(v79->f0xc68_64 + (v80 << 2)) >> 15) & 0x1ff) * 24;
    v81->f0x12298_64 = v82;
    v83 = *(ptr_u *)(v79->f0xc60_64 + ((uint64_t)*(uint8_t *)(v82 + 5) << 3));
    v84 = (struct s_1433a1470_61 *)v81->f0x10_64;
    if (v84 != v83) {
        if (v83 == NULL || v84 == NULL) {
            v85 = 0x700002f0ff;
        } else {
            v86 = (void *)v84->f0xe8_64;
            if (v86 == NULL) {
                v87 = 4113;
            } else {
                v88 = (void *)v83->f0xe8_64;
                if (v88 == NULL) {
                    v87 = 4113;
                } else if (*(uint64_u *)v86 != *(uint64_u *)v88) {
                    v87 = 4113;
                } else if (v83->f0x108_8 != v84->f0x108_8) {
                    v87 = 4113;
                } else {
                    v87 = 0;
                }
            }
            v89 = (void *)v84->f0xf0_64;
            if (v89 == NULL) {
                v87 = v87 | 0x2022;
            } else {
                v90 = (void *)v83->f0xf0_64;
                if (v90 == NULL) {
                    v87 = v87 | 0x2022;
                } else if (*(uint64_u *)v89 != *(uint64_u *)v90) {
                    v87 = v87 | 0x2022;
                } else if (v83->f0x109_8 != v84->f0x109_8) {
                    v87 = v87 | 0x2022;
                }
            }
            v91 = (void *)v84->f0xf8_64;
            if (v91 == NULL) {
                v87 = v87 | 0x4044;
            } else {
                v92 = (void *)v83->f0xf8_64;
                if (v92 == NULL) {
                    v87 = v87 | 0x4044;
                } else if (*(uint64_u *)v91 != *(uint64_u *)v92) {
                    v87 = v87 | 0x4044;
                } else if (v83->f0x10a_8 != v84->f0x10a_8) {
                    v87 = v87 | 0x4044;
                }
            }
            v93 = (void *)v84->f0x100_64;
            if (v93 == NULL) {
                v94 = v87 | 0x8088;
                v85 = v94 | 0x20000;
            } else {
                v95 = (void *)v83->f0x100_64;
                if (v95 == NULL) {
                    v87 = v87 | 0x8088;
                } else if (*(uint64_u *)v93 != *(uint64_u *)v95) {
                    v87 = v87 | 0x8088;
                } else if (v83->f0x10b_8 != v84->f0x10b_8) {
                    v87 = v87 | 0x8088;
                }
                v85 = v87 | 0x20000;
            }
        }
        v81->f0x10_64 = (uint64_t)v83;
        v81->f0x20_64 = v81->f0x20_64 | v85;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v81 = *(ptr_u *)v1;
    }
    *(uint32_u *)local_350 = v17;
    *(uint32_u *)&local_350[4] = v18;
    sub_144e89080(v81, local_350, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v96 = *(ptr_u *)v1;
    v96->f0x121a4_8 = 1;
    sub_140056a20(v96, 1, 1, 1);
    if ((*(uint32_u *)v96->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v96) == 0) {
        return;
    }
    v97 = (void *)v96->f0x12198_64;
    while ((*(uint32_u *)v97 & 0xe000000) != 0x2000000) {
        sub_140037a50(v97, 0, 1);
    }
    sub_140056cb0(v96, __noarg, __noarg);
    return;
}
