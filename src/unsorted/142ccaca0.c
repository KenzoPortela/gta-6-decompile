#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccaca0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400febc0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1458ae6e0.h"

uint64_t sub_142ccaca0(struct s_142ccaca0_0 *a1)
{
    uint32_t v1, v7, v8, v9;
    struct s_1458ae6e0_0 *v2;
    struct s_142ccaca0_33 *v3;
    uint8_t v4;
    struct s_144f3ea40_0 *v5;
    struct s_142ccaca0_34 *v6;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1458ae6e0_0 *)sub_144fa1860(v1);
    v3 = (struct s_142ccaca0_33 *)sub_144da10f0(v1);
    v4 = a1->f0xa_8;
    v5 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    if (v4 != 1) {
        v6 = (struct s_142ccaca0_34 *)sub_1400febc0(v5, v3->f0x660_64, 133, 1);
    } else {
        v6 = (struct s_142ccaca0_34 *)sub_144eb7510(v5, 133);
    }
    if (v6 == NULL) {
        if (a1->f0x9_8 != 1) {
            return (uint64_t)v6;
        }
        v6 = (struct s_142ccaca0_34 *)sub_144f474e0(v1, 0);
        if ((uint8_t)(uint64_t)v6 != 0) {
            return (uint64_t)v6;
        }
        if (v4 == 0) {
            v6 = (struct s_142ccaca0_34 *)sub_1400febc0(v5, v3->f0x660_64, 366, 1);
        } else {
            v6 = (struct s_142ccaca0_34 *)sub_144eb7510(v5, 366);
        }
        if (v6 == NULL) {
            return (uint64_t)v6;
        }
        do {
            v6 = (struct s_142ccaca0_34 *)v6->f0x18_64;
            if (v6 == NULL) {
                return (uint64_t)v6;
            }
        } while ((v6->f0xd0_32 & 0x7ff) != 207);
    } else {
        v7 = v6->f0x960_32;
        if (((uint8_t)v7 & 0x10) != 0) {
            v8 = v7;
        } else {
            v9 = v7 | 0x10;
            v6->f0x960_32 = v9;
            v8 = v9;
        }
        if (a1->f0x8_8 == 1) {
            if ((v8 & 0x20) == 0) {
                v6->f0x960_32 = v8 | 0x20;
            }
        }
        if (a1->f0x9_8 != 1) {
            return (uint64_t)v6;
        }
        do {
            v6 = (struct s_142ccaca0_34 *)v6->f0x18_64;
            if (v6 == NULL) {
                return (uint64_t)v6;
            }
        } while ((v6->f0xd0_32 & 0x7ff) != 207);
    }
    v6->f0xa2a_8 = v6->f0xa2a_8 | 0x40;
    v6->f0xc4_8 = v6->f0xc4_8 | 8;
    return sub_1458ae6e0(v2);
}
