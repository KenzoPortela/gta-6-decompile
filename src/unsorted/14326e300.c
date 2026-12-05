#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14326e300.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140ad58c0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/1455db8cc.h"

void sub_14326e300(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v4, v6, v7, v9, v12, v14, v21;
    struct s_14326e300_35 *v2;
    uint16_t v3, v5;
    struct s_14326e300_36 *v8;
    struct s_14326e300_37 *v10, *v11;
    void *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v22, *v23;
    uint8_t local_3c[12];

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(uint16_u *)&g_14840dade;
    if (v3 != 0) {
        v4 = (uint64_t)v2 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != a1) {
            *(uint64_u *)v4 = a1;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v5 = *(uint16_u *)&g_14840dae0;
    v6 = a4 != 0 ? v1 : 0;
    if (v5 != 0) {
        v7 = (uint64_t)v2 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v7 != v6) {
            *(uint64_u *)v7 = v6;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v8 = *(ptr_u *)&g_14840dad0;
    v9 = v8->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14840dad8 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v9 + 48;
    v10 = *(ptr_u *)(v8->f0xc60_64 + ((uint64_t)*(uint8_t *)(v9 + 53) << 3));
    v11 = (struct s_14326e300_37 *)v2->f0x10_64;
    if (v11 != v10) {
        if (v10 == NULL || v11 == NULL) {
            v12 = 0x700002f0ff;
        } else {
            v13 = (void *)v11->f0xe8_64;
            if (v13 == NULL) {
                v14 = 4113;
            } else {
                v15 = (void *)v10->f0xe8_64;
                if (v15 == NULL) {
                    v14 = 4113;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v15) {
                    v14 = 4113;
                } else if (v10->f0x108_8 != v11->f0x108_8) {
                    v14 = 4113;
                } else {
                    v14 = 0;
                }
            }
            v16 = (void *)v11->f0xf0_64;
            if (v16 == NULL) {
                v14 = v14 | 0x2022;
            } else {
                v17 = (void *)v10->f0xf0_64;
                if (v17 == NULL) {
                    v14 = v14 | 0x2022;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v14 = v14 | 0x2022;
                } else if (v10->f0x109_8 != v11->f0x109_8) {
                    v14 = v14 | 0x2022;
                }
            }
            v18 = (void *)v11->f0xf8_64;
            if (v18 == NULL) {
                v14 = v14 | 0x4044;
            } else {
                v19 = (void *)v10->f0xf8_64;
                if (v19 == NULL) {
                    v14 = v14 | 0x4044;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v14 = v14 | 0x4044;
                } else if (v10->f0x10a_8 != v11->f0x10a_8) {
                    v14 = v14 | 0x4044;
                }
            }
            v20 = (void *)v11->f0x100_64;
            if (v20 == NULL) {
                v21 = v14 | 0x8088;
                v12 = v21 | 0x20000;
            } else {
                v22 = (void *)v10->f0x100_64;
                if (v22 == NULL) {
                    v14 = v14 | 0x8088;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v14 = v14 | 0x8088;
                } else if (v10->f0x10b_8 != v11->f0x10b_8) {
                    v14 = v14 | 0x8088;
                }
                v12 = v14 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v10;
        v2->f0x20_64 = v2->f0x20_64 | v12;
    }
    *(uint32_u *)local_3c = a3;
    *(uint32_u *)&local_3c[4] = 0;
    *(uint32_u *)&local_3c[8] = a4;
    sub_144e89080(v2, local_3c, 3, 0);
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, (a2 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        return;
    }
    v23 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v23 & 0xe000000) != 0x2000000) {
        sub_140037a50(v23, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg); return;
}
