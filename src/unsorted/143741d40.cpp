#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143741d40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140551300.h"
#include "unsorted/140742c00.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/142d9c270.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144feb630.h"
#include "unsorted/145440e00.h"

int32_t class_1465ef320::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143741d40_32 *v1;
    uint32_t v2, v9, v15, v20;
    struct s_143741d40_33 *v3, *v14, *v17;
    struct s_143741d40_34 *v4;
    uint64_t v5, v16, v18, v21;
    struct s_143741d40_35 *v6;
    struct s_143741d40_36 *v7;
    struct s_143741d40_37 *v8;
    void *v10, *v11, *v19;
    uint16_t v12;
    struct s_143741ec0_0 *v13;

    v1 = (struct s_143741d40_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143741d40_33 *)sub_144e23bb0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x10_8 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_143741d40_34 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144feb630(v3, 0);
    v6 = *(ptr_u *)&g_14ab83d78;
    v7 = (struct s_143741d40_36 *)sub_144f1ba00(v6->f0xc_32, v6->f0x10_64, (uint16_t)v5);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_143741d40_37 *)sub_140bb9320(v7->f0x70_64, v7->f0x78_16, this->f0x10_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0xdc_32;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)v4->f0x470_64;
    if (v10 == NULL) {
        v11 = (void *)v8->f0xe0_64;
    } else {
        v12 = *(uint16_u *)&g_14ab72ec0;
        if (v12 == 0) {
            v13 = NULL;
        } else {
            v14 = *(ptr_u *)&g_14ab72eb8;
            v15 = *(uint32_u *)v10;
            v16 = v12;
            v17 = v14;
            do {
                v18 = v16 >> 1;
                v19 = (void *)v17 + (v18 << 4);
                v3 = v19 + 16;
                v20 = *(uint32_u *)v19;
                v16 = v20 >= v15 ? v18 : ~v18 + v16;
                v17 = v20 < v15 ? v3 : v17;
            } while ((int64_t)v16 > 0);
            if ((uint64_t)v17 == (uint64_t)v14 + ((uint32_t)v12 << 4)) {
                v13 = NULL;
            } else if (v17->f0x0_32 != v15) {
                v13 = NULL;
            } else {
                v13 = (struct s_143741ec0_0 *)v17->f0x8_64;
            }
        }
        v11 = (void *)v8->f0xe0_64;
        v21 = sub_143741ec0(v13, v9, v11);
        v3 = (struct s_143741d40_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v21 != 0) {
            return (uint64_t)v3;
        }
    }
    if ((uint8_t)sub_143741ec0(sub_145440e00(v4->f0x1e0_64, v4->f0x3f0_64), v9, v11) != 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_143741ec0(struct s_143741ec0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x184_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x188_64;
    v3 = ((uint64_t)v1 << 2) - 4;
    v4 = 0;
    for (;;) {
        v5 = sub_1402f4220(a2, a3, *(uint32_u *)(v2 + v4));
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        if (v3 != v4) {
            v4 = v4 + 4;
        } else {
            break;
        }
    }
    return v5;
}
