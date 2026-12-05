#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435631c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/1400715f0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/14107cbb0.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/14326ef00.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6c030.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1450cc300.h"
#include "unsorted/14517acc0.h"
#include "unsorted/145338c90.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"

void sub_1435631c0(int32_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint16_t a8)
{
    void *v1, *v59;
    float v2;
    uint128_t v3, v4, v5;
    uint16_t v6, v25, v29, v33, v37, v41, v47, v56, v58, v66, v72;
    uint64_t v7, v15, v18, v21, v24, v27, v28, v31, v32, v35, v36, v39, v40, v42, v44, v45, v46, v48,
        v50, v51, v64, v65, v67, v68, v70, v71;
    struct s_1435631c0_36 *v8, *v12, *v14, *v17, *v20, *v23, *v26, *v30, *v34, *v38, *v43, *v49, *v55,
        *v60;
    struct s_1435631c0_37 *v9;
    struct s_1435631c0_38 *v10;
    struct s_1435631c0_39 *v11;
    struct s_1435631c0_41 *v13;
    struct s_1435631c0_43 *v16;
    struct s_1435631c0_45 *v19;
    struct s_1435631c0_47 *v22;
    uint8_t v52, v54, v57, v62, v63;
    struct s_1454793f0_0 *v53;
    struct s_1435631c0_61 *v61;
    uint32_t v69;
    uint8_t local_2a8[32];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[28];
    uint8_t local_22c[68];

    *(uint64_u *)&local_2a8[24] = a4;
    *(uint64_u *)&local_2a8[16] = a3;
    *(uint64_u *)&local_2a8[8] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_144e6c030(&local_258, &local_268, &local_278, &local_288, *(uint64_u *)(*(uint64_u *)v1 + 4792));
    v2 = (float)(int32_t)sub_14327be20();
    memset(local_22c, 0, 452);
    v3 = local_278;
    *(uint128_u *)&local_22c[4] = local_268;
    v4 = local_288;
    *(uint128_u *)&local_22c[20] = v3;
    v5 = local_258;
    *(uint128_u *)&local_22c[36] = v4;
    *(uint128_u *)&local_22c[52] = v5;
    *(float_u *)local_248 = (float)a1;
    *(uint64_u *)&local_248[4] = 0;
    *(uint32_u *)&local_248[12] = 0;
    *(float_u *)&local_248[16] = v2;
    *(float_u *)&local_248[20] = 1.0f / v2;
    *(uint32_u *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14855a2a8;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v6 != 0) {
        v8 = *(ptr_u *)v7;
        sub_144da8e20(v8, v6, sub_144e3d460(v8, v6, local_248, 480));
        *(uint16_u *)((void *)v8 + ((uint64_t)((uint32_t)v6 >> 2) << 1) + 0x70c0) = 0;
    }
    v9 = (struct s_1435631c0_37 *)a5;
    v10 = *(ptr_u *)&local_2a8[24];
    v11 = *(ptr_u *)&local_2a8[16];
    v12 = *(ptr_u *)&local_2a8[8];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (struct s_1435631c0_41 *)v9->f0x8_64;
    v14 = *(ptr_u *)v7;
    if ((v13->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        v14->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v15 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v13->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b14;
        *(uint16_u *)&local_2a8[4] = v9->f0x16_16;
        *(uint32_u *)local_2a8 = v9->f0x12_32;
        v14->f0x121a4_8 = 1;
        v15 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v14, 0, v13, v15, 259);
L_b14:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (struct s_1435631c0_43 *)v12->f0x8_64;
    v17 = *(ptr_u *)v7;
    if ((v16->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        v17->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v18 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v16->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        *(uint16_u *)&local_2a8[4] = v12->f0x16_16;
        *(uint32_u *)local_2a8 = v12->f0x12_32;
        v17->f0x121a4_8 = 1;
        v18 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v17, 0, v16, v18, 259);
L_b22:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_1435631c0_45 *)v11->f0x8_64;
    v20 = *(ptr_u *)v7;
    if ((v19->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v19->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        v20->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v21 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v19->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        *(uint16_u *)&local_2a8[4] = v11->f0x16_16;
        *(uint32_u *)local_2a8 = v11->f0x12_32;
        v20->f0x121a4_8 = 1;
        v21 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v20, 0, v19, v21, 259);
L_b30:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = (struct s_1435631c0_47 *)v10->f0x8_64;
    v23 = *(ptr_u *)v7;
    if ((v22->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b38;
        v23->f0x121a4_8 = 1;
        *(uint32_u *)local_2a8 = 0xffffffff;
        *(uint16_u *)&local_2a8[4] = 0xffff;
        v24 = (uint64_t)local_2a8;
    } else {
        if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b38;
        *(uint16_u *)&local_2a8[4] = v10->f0x16_16;
        *(uint32_u *)local_2a8 = v10->f0x12_32;
        v23->f0x121a4_8 = 1;
        v24 = (uint64_t)local_2a8;
    }
    sub_144dbce00(v23, 0, v22, v24, 259);
L_b38:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint16_u *)&g_14855a2c0;
    if (v25 != 0) {
        v26 = *(ptr_u *)v7;
        v27 = (uint32_t)v25 >> 2;
        v28 = (uint64_t)v26 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != (uint64_t)v9) {
            *(ptr_u *)v28 = v9;
            v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v26, v25, 0);
            *(uint16_u *)((void *)v26 + (v27 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(uint16_u *)&g_14855a2b0;
    if (v29 != 0) {
        v30 = *(ptr_u *)v7;
        v31 = (uint32_t)v29 >> 2;
        v32 = (uint64_t)v30 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != (uint64_t)v12) {
            *(ptr_u *)v32 = v12;
            v30->f0x20_64 = v30->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v30, v29, 0);
            *(uint16_u *)((void *)v30 + (v31 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(uint16_u *)&g_14855a2b4;
    if (v33 != 0) {
        v34 = *(ptr_u *)v7;
        v35 = (uint32_t)v33 >> 2;
        v36 = (uint64_t)v34 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != (uint64_t)v11) {
            *(ptr_u *)v36 = v11;
            v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v34, v33, 0);
            *(uint16_u *)((void *)v34 + (v35 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_14855a2b8;
    if (v37 != 0) {
        v38 = *(ptr_u *)v7;
        v39 = (uint32_t)v37 >> 2;
        v40 = (uint64_t)v38 + (v39 << 3) + 64;
        if (*(uint64_u *)v40 != (uint64_t)v10) {
            *(ptr_u *)v40 = v10;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v38, v37, 0);
            *(uint16_u *)((void *)v38 + (v39 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_14855a2c8;
    if (v41 != 0) {
        v42 = a6;
        v43 = *(ptr_u *)v7;
        v44 = (uint32_t)v41 >> 2;
        v45 = (uint64_t)v43 + (v44 << 3) + 64;
        if (*(uint64_u *)v45 != v42) {
            *(uint64_u *)v45 = v42;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
            sub_144d9dcb0(v43, v41, 0);
            *(uint16_u *)((void *)v43 + (v44 << 1) + 0x6200) = 0;
        }
    }
    v46 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v46 = __clobbered_rcx;
    }
    v47 = *(uint16_u *)&g_14855a2d0;
    if (v47 != 0) {
        v48 = a7;
        v49 = *(ptr_u *)v7;
        v50 = (uint32_t)v47 >> 2;
        v51 = (uint64_t)v49 + (v50 << 3) + 64;
        if (*(uint64_u *)v51 != v48) {
            *(uint64_u *)v51 = v48;
            v49->f0x20_64 = v49->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
            sub_144d9dcb0(v49, v47, 0);
            *(uint16_u *)((void *)v49 + (v50 << 1) + 0x6200) = 0;
            v46 = __clobbered_rcx;
        }
    }
    if (*(uint8_t *)&g_14855a2e4 != 0) {
        v52 = 1;
    } else {
        sub_1450cc400();
        sub_1450cc660();
        v52 = *(uint8_t *)&g_14855a2e4;
    }
    sub_145338ca0(~v52 & 1);
    v53 = *(ptr_u *)&g_14855a2a0;
    v54 = *(uint8_t *)&g_14855a2da;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v53, *(uint64_u *)v7, v54, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = *(ptr_u *)v7;
    if (v55->f0x1237d_8 != 4) {
        v55->f0x1237d_8 = 4;
        v55->f0x12520_64 = ((uint32_t)(v55->f0x123fd_8 != 4) << 18) | (v55->f0x12520_64 & 0xfffffffffffbffff);
    }
    v56 = a8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(ptr_u *)v7;
    }
    if (v55->f0x1236e_16 != v56) {
        v55->f0x1236e_16 = v56;
        v55->f0x12520_64 = ((uint32_t)(v55->f0x123ee_16 != v56) << 20) | (v55->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(ptr_u *)v7;
    }
    v57 = *(uint8_t *)&g_14a9583d8;
    if (v55->f0x1236c_8 != v57) {
        v55->f0x1236c_8 = v57;
        v55->f0x12520_64 = ((uint32_t)(v55->f0x123ec_8 != v57) << 19) | (v55->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(ptr_u *)v7;
    }
    v58 = *(uint16_u *)&g_149c3d7e8;
    if (v55->f0x12378_16 != v58) {
        v55->f0x12378_16 = v58;
        v55->f0x12522_8 = v55->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = *(ptr_u *)v7;
    }
    if (v55->f0x12320_64 != 0) {
        v55->f0x12320_64 = 0;
        v55->f0x12522_8 = v55->f0x12522_8 | 0x80;
    }
    if (v55->f0x12530_32 != 0) {
        *(v256_t *)((void *)v55 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v55 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v55 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v55 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v55 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v55 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v55 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v55 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v55 + 0x12618) = v256(0, 0, 0, 0);
        v55->f0x12523_8 = v55->f0x12523_8 | 0x20;
    }
    v55->f0x12530_32 = 0;
    sub_14517acc0(v55, 3, 0);
    if ((*(uint32_u *)v55->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v55) != 0) {
            v59 = (void *)v55->f0x12198_64;
            while ((*(uint32_u *)v59 & 0xe000000) != 0x2000000) {
                sub_140037a50(v59, 0, 1);
            }
            sub_140056cb0(v55, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = *(ptr_u *)v7;
    v61 = (struct s_1435631c0_61 *)v60->f0x12748_64;
    if (v61 == NULL) {
        v60->f0x12748_64 = 0;
        return;
    }
    v62 = v61->f0xa_8;
    if ((v62 & 0xf) == 0) {
        v60->f0x12748_64 = 0;
        return;
    }
    if ((v62 & 1) != 0) {
        v63 = v60->f0x12750_8;
        if (v60->f0x1236c_8 != v63) {
            v60->f0x1236c_8 = v63;
            v64 = v60->f0x12520_64;
            if (v60->f0x123ec_8 == v63) {
                v65 = v64 & 0xfffffffffff7ffff;
            } else {
                v65 = v64 | 0x80000;
            }
            v60->f0x12520_64 = v65;
        }
    }
    if ((v62 & 2) != 0) {
        v66 = v60->f0x12752_16;
        if (v60->f0x1236e_16 != v66) {
            v60->f0x1236e_16 = v66;
            v67 = v60->f0x12520_64;
            if (v60->f0x123ee_16 == v66) {
                v68 = v67 & 0xffffffffffefffff;
            } else {
                v68 = v67 | 0x100000;
            }
            v60->f0x12520_64 = v68;
        }
    }
    if ((v62 & 8) != 0) {
        v69 = v60->f0x12758_32;
        if (v60->f0x12368_32 != v69) {
            v60->f0x12368_32 = v69;
            v70 = v60->f0x12520_64;
            if (v60->f0x123e8_32 == v69) {
                v71 = v70 & 0xfffffffffdffffff;
            } else {
                v71 = v70 | 0x2000000;
            }
            v60->f0x12520_64 = v71;
        }
    }
    if ((v62 & 4) != 0) {
        v72 = v60->f0x12754_16;
        if (v60->f0x12378_16 != v72) {
            v60->f0x12378_16 = v72;
            v60->f0x12522_8 = v60->f0x12522_8 | 0x20;
        }
    }
    v60->f0x12748_64 = 0;
    return;
}
