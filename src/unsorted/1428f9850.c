#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428f9850.h"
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

void sub_1428f9850(float a1)
{
    uint16_t v1, v7, v8;
    uint64_t v2, v10, v11, v13, v15, v18, v20, v27;
    struct s_1428f9850_35 *v3, *v4, *v9, *v14, *v31;
    struct s_1428f9850_37 *v5;
    struct s_1428f9850_38 *v6;
    struct s_1428f9850_40 *v12;
    struct s_1428f9850_42 *v16, *v17;
    void *v19, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v29;
    struct s_1428f9850_45 *v30;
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
    *(uint32_u *)&local_128[72] = 0x41800000;
    *(float_u *)&local_128[80] = a1;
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
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v2;
    v5 = *(ptr_u *)(g_148767538 + ((int64_t)*(int32_u *)&g_148767724 << 3));
    local_134 = v5->f0x16_16;
    local_138 = v5->f0x12_32;
    v6 = (struct s_1428f9850_38 *)v5->f0x8_64;
    if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4->f0x121a4_8 = 1;
        v7 = local_134;
        *(uint32_u *)local_130 = local_138;
        *(uint16_u *)&local_130[4] = v7;
        sub_144dbce00(v4, 1, v6, local_130, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_14876759c;
    if (v8 != 0) {
        v9 = *(ptr_u *)v2;
        v10 = *(uint64_u *)(g_148767538 + ((int64_t)*(int32_u *)&g_148767724 << 3));
        v11 = (uint64_t)v9 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v11 != v10) {
            *(uint64_u *)v11 = v10;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v12 = *(ptr_u *)&g_148767580;
    v13 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v2;
    v15 = v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + (v13 << 2)) >> 15) & 0x1ff) * 24;
    v14->f0x12298_64 = v15 + 288;
    v16 = *(ptr_u *)(v12->f0xc60_64 + ((uint64_t)*(uint8_t *)(v15 + 293) << 3));
    v17 = (struct s_1428f9850_42 *)v14->f0x10_64;
    if (v17 != v16) {
        if (v16 == NULL || v17 == NULL) {
            v18 = 0x700002f0ff;
        } else {
            v19 = (void *)v17->f0xe8_64;
            if (v19 == NULL) {
                v20 = 4113;
            } else {
                v21 = (void *)v16->f0xe8_64;
                if (v21 == NULL) {
                    v20 = 4113;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v20 = 4113;
                } else if (v16->f0x108_8 != v17->f0x108_8) {
                    v20 = 4113;
                } else {
                    v20 = 0;
                }
            }
            v22 = (void *)v17->f0xf0_64;
            if (v22 == NULL) {
                v20 = v20 | 0x2022;
            } else {
                v23 = (void *)v16->f0xf0_64;
                if (v23 == NULL) {
                    v20 = v20 | 0x2022;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                    v20 = v20 | 0x2022;
                } else if (v16->f0x109_8 != v17->f0x109_8) {
                    v20 = v20 | 0x2022;
                }
            }
            v24 = (void *)v17->f0xf8_64;
            if (v24 == NULL) {
                v20 = v20 | 0x4044;
            } else {
                v25 = (void *)v16->f0xf8_64;
                if (v25 == NULL) {
                    v20 = v20 | 0x4044;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                    v20 = v20 | 0x4044;
                } else if (v16->f0x10a_8 != v17->f0x10a_8) {
                    v20 = v20 | 0x4044;
                }
            }
            v26 = (void *)v17->f0x100_64;
            if (v26 == NULL) {
                v27 = v20 | 0x8088;
                v18 = v27 | 0x20000;
            } else {
                v28 = (void *)v16->f0x100_64;
                if (v28 == NULL) {
                    v20 = v20 | 0x8088;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v28) {
                    v20 = v20 | 0x8088;
                } else if (v16->f0x10b_8 != v17->f0x10b_8) {
                    v20 = v20 | 0x8088;
                }
                v18 = v20 | 0x20000;
            }
        }
        v14->f0x10_64 = (uint64_t)v16;
        v14->f0x20_64 = v14->f0x20_64 | v18;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(ptr_u *)v2;
    }
    v14->f0x121a4_8 = 1;
    sub_140056a20(v14, 1, 1, 1);
    if ((*(uint32_u *)v14->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v14) != 0) {
            v29 = (void *)v14->f0x12198_64;
            while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
                sub_140037a50(v29, 0, 1);
            }
            sub_140056cb0(v14, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3));
    if (v30 != NULL) {
        if ((uint16_t)((uint32_t)v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v31 = *(ptr_u *)v2;
            v31->f0x121a4_8 = 1;
            *(uint32_u *)local_130 = 0xffffffff;
            *(uint16_u *)&local_130[4] = 0xffff;
            sub_144dbce00(v31, 0, v30, local_130, 259);
        }
    }
    return;
}
