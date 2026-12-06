#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142839130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140324e60.h"
#include "unsorted/14036aec0.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/140686420.h"
#include "unsorted/1433cfd50.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145311f50.h"
#include "unsorted/145324520.h"
#include "unsorted/1453d8250.h"

int32_t sub_142839130(struct s_142839130_0 *a1, struct s_142839130_1 *a2)
{
    uint32_t v1, v2, v4, v6, v10;
    struct s_142839130_33 *v3;
    uint64_t v5, v13, v15;
    struct s_1453d8250_0 *v7;
    struct s_1451d0260_0 *v8;
    struct s_142839130_34 *v9;
    struct s_142839130_35 *v11;
    struct s_142839130_36 *v12;
    int32_t v14;
    struct s_142839130_37 *v16;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140686420(v1) != 0) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_140324e60(v2) != 0) {
            v3 = (struct s_142839130_33 *)sub_144e23bb0(v2);
            if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
                return 0;
            }
        }
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if ((*(uint8_t *)(v5 + 103) & 1) != 0 || (*(uint8_t *)(v5 + 243) & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f474e0(v4, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v6 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v6, 0) != 0) {
        return 0;
    }
    v7 = (struct s_1453d8250_0 *)sub_144eda820(v6);
    if (v7 != NULL) {
        if ((uint8_t)sub_1453d8250(v7, 0, 0, 1) != 0) {
            return 0;
        }
    }
    v8 = (struct s_1451d0260_0 *)sub_145311f50(v6);
    if (v8 != NULL) {
        if (sub_1451d0260(v8, a1) != 0) {
            return 0;
        }
    }
    v9 = (struct s_142839130_34 *)sub_144fa1860(v6);
    if (v9 != NULL && (v9->f0xe5b_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint32_t)sub_145324520(a2) != 0) {
        return 0;
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_142839130_35 *)sub_144d9f7c0(v10);
    if (v11 != NULL) {
        if ((uint8_t)sub_144f14c70(v11->f0x14_32, 1) != 0) {
            return 0;
        }
    }
    v12 = (struct s_142839130_36 *)sub_144da10f0(a2->f0x9c_32);
    if (v12 == NULL || (v12->f0x3c6_8 & 4) == 0) {
        v13 = sub_1404c2d80(v10, 19);
        return (uint32_t)((uint32_t)v13 + 1000 <= *(uint32_u *)&g_14abbef40);
    }
    v14 = v12->f0x3b8_32;
    if (v14 < 1) {
        v13 = sub_1404c2d80(v10, 19);
        return (uint32_t)((uint32_t)v13 + 1000 <= *(uint32_u *)&g_14abbef40);
    }
    v15 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v12 + (v15 << 2) + 850) << 16 == 0x720000) break;
        v15 = v15 + 1;
        if ((uint64_t)v14 == v15) {
            v13 = sub_1404c2d80(v10, 19);
            return (uint32_t)((uint32_t)v13 + 1000 <= *(uint32_u *)&g_14abbef40);
        }
    }
    v16 = (struct s_142839130_37 *)sub_144f3ea40(v12->f0x650_64, 114);
    if (v16 != NULL) {
        if ((uint8_t)sub_1433d18b0(v16->f0x10_64, v16->f0x6a0_32) != 0) {
            return 0;
        }
    }
    v13 = sub_1404c2d80(v10, 19);
    return (uint32_t)((uint32_t)v13 + 1000 <= *(uint32_u *)&g_14abbef40);
}
