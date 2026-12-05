#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428f93c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1411069c0.h"
#include "unsorted/14119ab00.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

void sub_1428f93c0(float a1, void *a2)
{
    uint16_t v1, v10, v11;
    uint64_t v2, v4, v6, v7, v13, v14, v16, v18, v21, v23, v30;
    struct s_1428f93c0_35 *v3, *v5, *v12, *v17, *v34;
    struct s_1428f93c0_37 *v8;
    struct s_1428f93c0_38 *v9;
    struct s_1428f93c0_40 *v15;
    struct s_1428f93c0_42 *v19, *v20;
    void *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v31, *v32;
    struct s_1428f93c0_45 *v33;
    uint32_t local_138;
    uint16_t local_134;
    uint8_t local_130[6];
    uint8_t local_128[224];

    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[120] = 0x3f80000000000000;
    *(uint64_u *)&local_128[128] = 0x3f800000;
    *(uint32_u *)&local_128[136] = 0;
    *(uint64_u *)&local_128[160] = 0;
    *(uint128_t *)&local_128[208] = 0;
    *(float_u *)&local_128[72] = a1;
    *(uint64_u *)&local_128[76] = *(uint64_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487674f0;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, local_128, 240));
        *(uint16_u *)((void *)v3 + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x70c0) = 0;
    }
    v4 = 1 - (int64_t)*(int32_u *)&g_148767724;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v2;
    v6 = v4 << 3;
    v7 = v6 + (uint64_t)g_148767538;
    v8 = *(ptr_u *)v7;
    local_134 = v8->f0x16_16;
    local_138 = v8->f0x12_32;
    v9 = (struct s_1428f93c0_38 *)v8->f0x8_64;
    if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5->f0x121a4_8 = 1;
        v10 = local_134;
        *(uint32_u *)local_130 = local_138;
        *(uint16_u *)&local_130[4] = v10;
        sub_144dbce00(v5, 1, v9, local_130, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_14876759c;
    if (v11 != 0) {
        v12 = *(ptr_u *)v2;
        v13 = *(uint64_u *)v7;
        v14 = (uint64_t)v12 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
        }
    }
    v15 = *(ptr_u *)&g_148767580;
    v16 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v2;
    v18 = v15->f0xc70_64 + (uint64_t)((*(uint32_u *)(v15->f0xc68_64 + (v16 << 2)) >> 15) & 0x1ff) * 24;
    v17->f0x12298_64 = v18 + 288;
    v19 = *(ptr_u *)(v15->f0xc60_64 + ((uint64_t)*(uint8_t *)(v18 + 293) << 3));
    v20 = (struct s_1428f93c0_42 *)v17->f0x10_64;
    if (v20 != v19) {
        if (v19 == NULL || v20 == NULL) {
            v21 = 0x700002f0ff;
        } else {
            v22 = (void *)v20->f0xe8_64;
            if (v22 == NULL) {
                v23 = 4113;
            } else {
                v24 = (void *)v19->f0xe8_64;
                if (v24 == NULL) {
                    v23 = 4113;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v23 = 4113;
                } else if (v19->f0x108_8 != v20->f0x108_8) {
                    v23 = 4113;
                } else {
                    v23 = 0;
                }
            }
            v25 = (void *)v20->f0xf0_64;
            if (v25 == NULL) {
                v23 = v23 | 0x2022;
            } else {
                v26 = (void *)v19->f0xf0_64;
                if (v26 == NULL) {
                    v23 = v23 | 0x2022;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                    v23 = v23 | 0x2022;
                } else if (v19->f0x109_8 != v20->f0x109_8) {
                    v23 = v23 | 0x2022;
                }
            }
            v27 = (void *)v20->f0xf8_64;
            if (v27 == NULL) {
                v23 = v23 | 0x4044;
            } else {
                v28 = (void *)v19->f0xf8_64;
                if (v28 == NULL) {
                    v23 = v23 | 0x4044;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v23 = v23 | 0x4044;
                } else if (v19->f0x10a_8 != v20->f0x10a_8) {
                    v23 = v23 | 0x4044;
                }
            }
            v29 = (void *)v20->f0x100_64;
            if (v29 == NULL) {
                v30 = v23 | 0x8088;
                v21 = v30 | 0x20000;
            } else {
                v31 = (void *)v19->f0x100_64;
                if (v31 == NULL) {
                    v23 = v23 | 0x8088;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v31) {
                    v23 = v23 | 0x8088;
                } else if (v19->f0x10b_8 != v20->f0x10b_8) {
                    v23 = v23 | 0x8088;
                }
                v21 = v23 | 0x20000;
            }
        }
        v17->f0x10_64 = (uint64_t)v19;
        v17->f0x20_64 = v17->f0x20_64 | v21;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v2;
    }
    v17->f0x121a4_8 = 1;
    sub_140056a20(v17, 1, 1, 1);
    if ((*(uint32_u *)v17->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v17) != 0) {
            v32 = (void *)v17->f0x12198_64;
            while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
                sub_140037a50(v32, 0, 1);
            }
            sub_140056cb0(v17, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(ptr_u *)(g_148767528 + v6);
    if (v33 != NULL) {
        if ((uint16_t)((uint32_t)v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v34 = *(ptr_u *)v2;
            v34->f0x121a4_8 = 1;
            *(uint32_u *)local_130 = 0xffffffff;
            *(uint16_u *)&local_130[4] = 0xffff;
            sub_144dbce00(v34, 0, v33, local_130, 259);
        }
    }
    return;
}
