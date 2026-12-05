#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c40240.h"
#include "unsorted/140001000.h"
#include "unsorted/140014250.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140102430.h"
#include "unsorted/140188d30.h"
#include "unsorted/140233970.h"
#include "unsorted/140461c60.h"
#include "unsorted/1411607c0.h"
#include "unsorted/14121f370.h"
#include "unsorted/1417773b0.h"
#include "unsorted/141b28650.h"
#include "unsorted/142f75220.h"
#include "unsorted/142fec420.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f399e0.h"
#include "unsorted/14540baa0.h"
#include "unsorted/14584cd90.h"

uint64_t sub_145c40240(struct s_141160a80_0 *a1, struct s_141778760_2 *a2, struct s_141778750_2 *a3, uint16_t a4, uint64_t a5, uint32_t a6)
{
    struct s_145c40240_35 *v1;
    uint32_t v2, v5, v7;
    struct s_145c40240_32 *v3;
    struct s_145c40240_33 *v4;
    uint64_t v6;
    struct s_145c40240_34 *v8;

    v1 = (struct s_145c40240_35 *)a5;
    v2 = a6;
    v3 = *(ptr_u *)&g_14ab7f650;
    v4 = (struct s_145c40240_33 *)sub_141778700(v3->f0x58_64, v3->f0x60_16, a2, a3);
    v5 = a4;
    if (((uint8_t)~v5 & 0x12) == 0) {
        if (!((a4 >> 8) & 1)) {
            if (v4 == NULL) {
                v6 = (uint64_t)v4;
                return v6;
            }
            if (!(v4->f0x40_f32 >= 0.0f)) {
                return (uint64_t)v4;
            }
            return (uint64_t)v4;
        }
        if (v4 != NULL) {
            if (v4->f0x40_f32 >= 0.0f) {
                return (uint64_t)v4;
            }
        }
    }
    if (((uint8_t)a4 & 0x40) != 0 && ((v4 == NULL) | ((int8_t)a4 < 0)) == 0) {
        if (v4->f0x2c_f32 >= 0.0f) {
            return (uint64_t)v4;
        }
    }
    if (((uint8_t)a4 & 1) != 0) {
        return (uint64_t)v4;
    }
    if (((uint8_t)a4 & 0xc) != 0) {
        if (v4 == NULL) {
            return (uint64_t)&g_149e43db0;
        }
        return (uint64_t)v4;
    }
    v7 = v5 & 2;
    v6 = sub_145c404a0(a1, (uint8_t)(v7 >> 1), (uint8_t)((v5 & 0x10) >> 4));
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    if (v2 != 0) {
        v8 = (struct s_145c40240_34 *)sub_141160a80(a1, v2, 1);
        if (v8 != NULL) {
            if (v8->f0x58_f32 >= 0.0f) {
                return (uint64_t)v8;
            }
        }
    }
    if (((v1 == NULL) | (uint8_t)(v7 >> 1)) == 0) {
        if (v1->f0x4c_f32 >= 0.0f) {
            return (uint64_t)v1;
        }
    }
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    if (((uint8_t)a4 & 0x20) != 0) {
        if (v4->f0x1c_f32 >= 0.0f) {
            return (uint64_t)v1;
        }
    }
    if (((uint8_t)a4 & 2) != 0) {
        if (!((a4 >> 8) & 1)) {
            if (v4->f0x18_f32 >= 0.0f) {
                return (uint64_t)v1;
            }
        }
        return (uint64_t)v1;
    }
    if ((a4 >> 10) & 1) {
        if (v4->f0x48_f32 >= 0.0f) {
            return (uint64_t)v1;
        }
    }
    if ((a4 >> 9) & 1) {
        if (v4->f0x24_f32 >= 0.0f) {
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_145c404a0(struct s_145c404a0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_145c404a0_32 *v2;
    void *v3;
    struct s_145c404a0_33 *v4;
    struct s_145c404a0_34 *v5;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_145c404a0_32 *)sub_144f12500(v1);
    if (v2 == NULL) {
        if (((uint8_t)sub_141b291b0(3, v1) & a2) == 0) {
            return 0;
        }
    } else {
        v3 = (void *)v2->f0x30_64;
        v4 = (struct s_145c404a0_33 *)sub_144f124c0(v3, 0);
        if ((uint32_t)sub_14540bfc0(v4->f0x310_32, v4->f0x314_32) == 0) {
            if (((uint8_t)sub_141b291b0(3, v1) & a2) != 1) {
                return 0;
            }
            v3 = (void *)v2->f0x30_64;
        }
        v5 = (struct s_145c404a0_34 *)sub_144f124c0(v3, 0);
        if (v5->f0x30c_32 == 1) {
            return 1;
        }
    }
    v5 = (struct s_145c404a0_34 *)sub_14584cea0(a1, a2, a3);
    if ((uint8_t)(uint64_t)v5 != 0) {
        return 1;
    }
    return 0;
}
