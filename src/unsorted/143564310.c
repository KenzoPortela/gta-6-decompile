#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143564310.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/140204cb0.h"
#include "unsorted/14326ef00.h"
#include "unsorted/1432b0f40.h"
#include "unsorted/1435631c0.h"
#include "unsorted/143563cf0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1455db8cc.h"

void sub_143564310(struct s_143564310_0 *a1, uint64_t a2)
{
    uint32_t v1, v41;
    uint64_t v2, v7, v11, v12, v13, v16, v17, v23, v25, v27, v30, v32, v39;
    float v3, v4;
    v256_t v5;
    uint16_t v6, v9, v14, v20, v21;
    struct s_143564310_35 *v8, *v10, *v15, *v18, *v22, *v26;
    struct s_143564310_41 *v19;
    struct s_143564310_43 *v24;
    struct s_143564310_45 *v28, *v29;
    void *v31, *v33, *v34, *v35, *v36, *v37, *v38, *v40, *v42;
    uint32_t local_228;
    uint16_t local_224;
    uint8_t local_220[6];
    uint8_t local_218[480];

    v1 = (uint32_t)sub_1450d30c0();
    v2 = sub_14327be20();
    *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    v3 = 1.0f / (float)(int64_t)(uint64_t)(v1 - 1);
    *(float_u *)local_218 = v3;
    *(float_u *)&local_218[4] = v3;
    v4 = (float)(int32_t)v2;
    *(uint64_u *)&local_218[8] = 0;
    *(float_u *)&local_218[16] = v4;
    v5 = *(v256_t *)&g_146171fe0;
    *(float_u *)&local_218[20] = 1.0f / v4;
    *(uint64_u *)&local_218[24] = 0;
    *(v256_u *)&local_218[96] = v5;
    *(uint32_u *)&local_218[128] = 0x3f800000;
    *(v256_u *)&local_218[132] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[164] = 0;
    *(uint64_u *)&local_218[168] = 0x3f800000;
    *(uint64_u *)&local_218[176] = 0xbf80000000000000;
    *(uint64_u *)&local_218[184] = 0;
    *(uint32_u *)&local_218[192] = 0xbf800000;
    *(uint128_u *)&local_218[196] = 0;
    *(uint128_u *)&local_218[208] = 0;
    *(uint32_u *)&local_218[224] = 0x3f800000;
    *(uint32_u *)&local_218[244] = 0;
    *(uint128_u *)&local_218[228] = 0;
    *(uint64_u *)&local_218[248] = 0x3f800000;
    *(uint64_u *)&local_218[256] = 0x3f80000000000000;
    *(uint128_u *)&local_218[264] = 0;
    *(uint64_u *)&local_218[280] = 0;
    *(uint32_u *)&local_218[288] = 0x3f800000;
    *(uint128_u *)&local_218[292] = 0;
    *(uint32_u *)&local_218[308] = 0;
    *(uint64_u *)&local_218[312] = 0xbf800000;
    *(uint64_u *)&local_218[320] = 0xbf80000000000000;
    *(uint128_u *)&local_218[328] = 0;
    *(uint64_u *)&local_218[344] = 0;
    *(uint32_u *)&local_218[352] = 0x3f800000;
    *(uint128_u *)&local_218[356] = 0;
    *(uint32_u *)&local_218[372] = 0xbf800000;
    *(uint128_u *)&local_218[376] = 0;
    *(uint32_u *)&local_218[392] = 0x3f800000;
    *(uint32_u *)&local_218[412] = 0;
    *(uint128_u *)&local_218[396] = 0;
    *(uint32_u *)&local_218[416] = 0xbf800000;
    *(uint128_u *)&local_218[420] = 0;
    *(uint32_u *)&local_218[436] = 0xbf800000;
    *(uint128_u *)&local_218[440] = 0;
    *(uint32_u *)&local_218[456] = 0xbf800000;
    *(uint128_u *)&local_218[460] = 0;
    *(uint32_u *)&local_218[476] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14855a2a8;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v6 != 0) {
        v8 = *(ptr_u *)v7;
        sub_144da8e20(v8, v6, sub_144e3d460(v8, v6, local_218, 480));
        *(uint16_u *)((void *)v8 + ((uint64_t)((uint32_t)v6 >> 2) << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14855a2cc;
    if (v9 != 0) {
        v10 = *(ptr_u *)v7;
        v11 = (uint32_t)v9 >> 2;
        v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8) + 40);
        v13 = (uint64_t)v10 + (v11 << 3) + 64;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v10, v9, 0);
            *(uint16_u *)((void *)v10 + (v11 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_14855a2d0;
    if (v14 != 0) {
        v15 = *(ptr_u *)v7;
        v16 = (uint32_t)v14 >> 2;
        v17 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != a2) {
            *(uint64_u *)v17 = a2;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v15, v14, 0);
            *(uint16_u *)((void *)v15 + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v7;
    local_224 = a1->f0x16_16;
    local_228 = a1->f0x12_32;
    v19 = (struct s_143564310_41 *)a1->f0x8_64;
    if (v19 != NULL && (uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v18->f0x121a4_8 = 1;
        v20 = local_224;
        *(uint32_u *)local_220 = local_228;
        *(uint16_u *)&local_220[4] = v20;
        sub_144dbce00(v18, 1, v19, local_220, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint16_u *)&g_14855a2d8;
    if (v21 != 0) {
        v22 = *(ptr_u *)v7;
        v23 = (uint64_t)v22 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != (uint64_t)a1) {
            *(ptr_u *)v23 = a1;
            v22->f0x20_64 = v22->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v24 = *(ptr_u *)&g_14855a2a0;
    v25 = *(uint8_t *)&g_14855a2e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(ptr_u *)v7;
    v27 = v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v24->f0xc68_64 + (v25 << 2)) >> 15) & 0x1ff) * 24;
    v26->f0x12298_64 = v27 + 24;
    v28 = *(ptr_u *)(v24->f0xc60_64 + ((uint64_t)*(uint8_t *)(v27 + 29) << 3));
    v29 = (struct s_143564310_45 *)v26->f0x10_64;
    if (v29 != v28) {
        if (v28 == NULL || v29 == NULL) {
            v30 = 0x700002f0ff;
        } else {
            v31 = (void *)v29->f0xe8_64;
            if (v31 == NULL) {
                v32 = 4113;
            } else {
                v33 = (void *)v28->f0xe8_64;
                if (v33 == NULL) {
                    v32 = 4113;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v32 = 4113;
                } else if (v28->f0x108_8 != v29->f0x108_8) {
                    v32 = 4113;
                } else {
                    v32 = 0;
                }
            }
            v34 = (void *)v29->f0xf0_64;
            if (v34 == NULL) {
                v32 = v32 | 0x2022;
            } else {
                v35 = (void *)v28->f0xf0_64;
                if (v35 == NULL) {
                    v32 = v32 | 0x2022;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                    v32 = v32 | 0x2022;
                } else if (v28->f0x109_8 != v29->f0x109_8) {
                    v32 = v32 | 0x2022;
                }
            }
            v36 = (void *)v29->f0xf8_64;
            if (v36 == NULL) {
                v32 = v32 | 0x4044;
            } else {
                v37 = (void *)v28->f0xf8_64;
                if (v37 == NULL) {
                    v32 = v32 | 0x4044;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v32 = v32 | 0x4044;
                } else if (v28->f0x10a_8 != v29->f0x10a_8) {
                    v32 = v32 | 0x4044;
                }
            }
            v38 = (void *)v29->f0x100_64;
            if (v38 == NULL) {
                v39 = v32 | 0x8088;
                v30 = v39 | 0x20000;
            } else {
                v40 = (void *)v28->f0x100_64;
                if (v40 == NULL) {
                    v32 = v32 | 0x8088;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                    v32 = v32 | 0x8088;
                } else if (v28->f0x10b_8 != v29->f0x10b_8) {
                    v32 = v32 | 0x8088;
                }
                v30 = v32 | 0x20000;
            }
        }
        v26->f0x10_64 = (uint64_t)v28;
        v26->f0x20_64 = v26->f0x20_64 | v30;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)v7;
    }
    v26->f0x121a4_8 = 1;
    v41 = (v1 + 7) >> 3;
    sub_140056a20(v26, v41, v41, 1);
    if ((*(uint32_u *)v26->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v26) == 0) {
        return;
    }
    v42 = (void *)v26->f0x12198_64;
    while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
        sub_140037a50(v42, 0, 1);
    }
    sub_140056cb0(v26, __noarg, __noarg);
    return;
}
