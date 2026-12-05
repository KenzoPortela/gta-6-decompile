#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143563cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14107cbb0.h"
#include "unsorted/14326ef00.h"
#include "unsorted/1435631c0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6c030.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145338c90.h"
#include "unsorted/1455db8cc.h"

void sub_143563cf0(int32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v45, *v47, *v48, *v49, *v50, *v51, *v52, *v54, *v56;
    struct s_143563cf0_35 *v2;
    float v3, v8;
    uint128_t v4, v5, v6;
    uint16_t v7, v9, v13, v17, v22, v25, v29, v33, v36;
    uint64_t v10, v11, v12, v14, v15, v16, v18, v19, v20, v21, v23, v24, v26, v27, v28, v30, v31, v32,
        v34, v35, v37, v38, v41, v44, v46, v53;
    uint8_t v39;
    struct s_143563cf0_37 *v40;
    struct s_143563cf0_38 *v42, *v43;
    uint32_t v55;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[28];
    uint8_t local_23c[68];

    local_2a0 = a4;
    local_2a8 = a3;
    local_2ac = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(*(uint64_u *)v1 + 4776);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    sub_144e6c030(&local_268, &local_278, &local_288, &local_298, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792));
    v3 = (float)(int32_t)sub_14327be20();
    memset(local_23c, 0, 452);
    v4 = local_288;
    *(uint128_u *)&local_23c[4] = local_278;
    v5 = local_298;
    *(uint128_u *)&local_23c[20] = v4;
    v6 = local_268;
    v7 = *(uint16_u *)&g_14855a2a8;
    *(uint128_u *)&local_23c[36] = v5;
    v8 = (float)(int32_t)local_2ac;
    *(uint128_u *)&local_23c[52] = v6;
    *(float_u *)local_258 = 1.0f / (float)(a1 - 1);
    *(float_u *)&local_258[4] = (float)a1;
    *(float_u *)&local_258[8] = v8;
    *(uint32_u *)&local_258[12] = 0;
    *(float_u *)&local_258[16] = v3;
    *(float_u *)&local_258[20] = 1.0f / v3;
    *(uint32_u *)&local_258[24] = 0;
    if (v7 != 0) {
        sub_144da8e20(v2, v7, sub_144e3d460(v2, v7, local_258, 480));
        *(uint16_u *)((void *)v2 + ((uint64_t)((uint32_t)v7 >> 2) << 1) + 0x70c0) = 0;
    }
    v9 = *(uint16_u *)&g_14855a2b0;
    v10 = local_2a8;
    if (v9 != 0) {
        v11 = (uint32_t)v9 >> 2;
        v12 = (uint64_t)v2 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v10) {
            *(uint64_u *)v12 = v10;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v2, v9, 0);
            *(uint16_u *)((void *)v2 + (v11 << 1) + 0x6200) = 0;
        }
    }
    v13 = *(uint16_u *)&g_14855a2b4;
    v14 = local_2a0;
    if (v13 != 0) {
        v15 = (uint32_t)v13 >> 2;
        v16 = (uint64_t)v2 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v14) {
            *(uint64_u *)v16 = v14;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v2, v13, 0);
            *(uint16_u *)((void *)v2 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(uint16_u *)&g_14855a2b8;
    if (v17 != 0) {
        v18 = a5;
        v19 = (uint32_t)v17 >> 2;
        v20 = (uint64_t)v2 + (v19 << 3) + 64;
        if (*(uint64_u *)v20 != v18) {
            *(uint64_u *)v20 = v18;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v2, v17, 0);
            *(uint16_u *)((void *)v2 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v21 = a6;
    v22 = *(uint16_u *)&g_14855a2c0;
    if (v22 != 0) {
        v23 = (uint32_t)v22 >> 2;
        v24 = (uint64_t)v2 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v21) {
            *(uint64_u *)v24 = v21;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v2, v22, 0);
            *(uint16_u *)((void *)v2 + (v23 << 1) + 0x6200) = 0;
        }
    }
    v25 = *(uint16_u *)&g_14855a2c8;
    if (v25 != 0) {
        v26 = a8;
        v27 = (uint32_t)v25 >> 2;
        v28 = (uint64_t)v2 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(v2, v25, 0);
            *(uint16_u *)((void *)v2 + (v27 << 1) + 0x6200) = 0;
        }
    }
    v29 = *(uint16_u *)&g_14855a2d0;
    if (v29 != 0) {
        v30 = a9;
        v31 = (uint32_t)v29 >> 2;
        v32 = (uint64_t)v2 + (v31 << 3) + 64;
        if (*(uint64_u *)v32 != v30) {
            *(uint64_u *)v32 = v30;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v2, v29, 0);
            *(uint16_u *)((void *)v2 + (v31 << 1) + 0x6200) = 0;
        }
    }
    v33 = *(uint16_u *)&g_14855a2c0;
    if (v33 != 0) {
        v34 = (uint32_t)v33 >> 2;
        v35 = (uint64_t)v2 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != v21) {
            *(uint64_u *)v35 = v21;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v2, v33, 0);
            *(uint16_u *)((void *)v2 + (v34 << 1) + 0x6200) = 0;
        }
    }
    v36 = *(uint16_u *)&g_14855a2d8;
    if (v36 != 0) {
        v37 = a7;
        v38 = (uint64_t)v2 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    if (*(uint8_t *)&g_14855a2e4 == 0) {
        sub_1450cc400();
        sub_1450cc660();
        v39 = *(uint8_t *)&g_14855a2e4 ^ 1;
    } else {
        v39 = 0;
    }
    sub_145338ca0(v39 & 1);
    v40 = *(ptr_u *)&g_14855a2a0;
    v41 = v40->f0xc70_64 + (uint64_t)((*(uint32_u *)(v40->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14855a2e0 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v41;
    v42 = *(ptr_u *)(v40->f0xc60_64 + ((uint64_t)*(uint8_t *)(v41 + 5) << 3));
    v43 = (struct s_143563cf0_38 *)v2->f0x10_64;
    if (v43 != v42) {
        if (v42 == NULL || v43 == NULL) {
            v44 = 0x700002f0ff;
        } else {
            v45 = (void *)v43->f0xe8_64;
            if (v45 == NULL) {
                v46 = 4113;
            } else {
                v47 = (void *)v42->f0xe8_64;
                if (v47 == NULL) {
                    v46 = 4113;
                } else if (*(uint64_u *)v45 != *(uint64_u *)v47) {
                    v46 = 4113;
                } else if (v42->f0x108_8 != v43->f0x108_8) {
                    v46 = 4113;
                } else {
                    v46 = 0;
                }
            }
            v48 = (void *)v43->f0xf0_64;
            if (v48 == NULL) {
                v46 = v46 | 0x2022;
            } else {
                v49 = (void *)v42->f0xf0_64;
                if (v49 == NULL) {
                    v46 = v46 | 0x2022;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v49) {
                    v46 = v46 | 0x2022;
                } else if (v42->f0x109_8 != v43->f0x109_8) {
                    v46 = v46 | 0x2022;
                }
            }
            v50 = (void *)v43->f0xf8_64;
            if (v50 == NULL) {
                v46 = v46 | 0x4044;
            } else {
                v51 = (void *)v42->f0xf8_64;
                if (v51 == NULL) {
                    v46 = v46 | 0x4044;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v51) {
                    v46 = v46 | 0x4044;
                } else if (v42->f0x10a_8 != v43->f0x10a_8) {
                    v46 = v46 | 0x4044;
                }
            }
            v52 = (void *)v43->f0x100_64;
            if (v52 == NULL) {
                v53 = v46 | 0x8088;
                v44 = v53 | 0x20000;
            } else {
                v54 = (void *)v42->f0x100_64;
                if (v54 == NULL) {
                    v46 = v46 | 0x8088;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v46 = v46 | 0x8088;
                } else if (v42->f0x10b_8 != v43->f0x10b_8) {
                    v46 = v46 | 0x8088;
                }
                v44 = v46 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v42;
        v2->f0x20_64 = v2->f0x20_64 | v44;
    }
    v2->f0x121a4_8 = 1;
    v55 = (uint32_t)(a1 + 7) >> 3;
    sub_140056a20(v2, v55, v55, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        return;
    }
    v56 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v56 & 0xe000000) != 0x2000000) {
        sub_140037a50(v56, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    return;
}
