#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f8600.h"
#include "unsorted/140001000.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14139edb0.h"
#include "unsorted/14151d600.h"
#include "unsorted/1417f8820.h"
#include "unsorted/1417f8860.h"
#include "unsorted/1417f88f0.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145311e80.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1457c5a60.h"
#include "unsorted/1457c5aa0.h"

int8_t sub_1417f8600(struct class_14652e0f0 *a1, struct s_1457c5aa0_1 *a2)
{
    void *v1, *v8;
    float v2;
    struct s_1417f8600_32 *v3;
    uint128_t v4, v9, v11;
    uint64_t v5, v6, v15;
    uint32_t v7, v10;
    struct s_14534beb0_0 *v12;
    struct s_14151e8f0_1 *v13;
    uint8_t v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((a1->f0x838_8 & 4) != 0) {
        return 0;
    }
    v1 = (void *)a1 + 1136;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        return 0;
    }
    v2 = a1->f0x714_f32;
    v3 = (struct s_1417f8600_32 *)a1->f0x10_64;
    if (v2 > 0.0f) {
        sub_144fa06a0(v1, &local_48);
        v4 = *(uint128_t *)((void *)v3 + 112);
        local_a8 = local_48;
        local_98 = v4;
        v5 = sub_1417f8860(&local_98, &local_a8, v2);
        if ((uint8_t)v5 == 0) {
            return 1;
        }
    }
    sub_144fa06a0(v1, local_58);
    if ((uint8_t)sub_1417f88f0(v3, local_58, 30.0f) != 0) {
        v6 = sub_1419dbe30(a1->f0x10_64, (uint8_t)a1->f0x838_32);
        if ((uint8_t)v6 == 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1417f8820(a1) != 0) {
        return 0;
    }
    v7 = *(uint32_u *)&g_149298a90;
    sub_144fa06a0(v1, &local_68);
    v8 = (void *)v3 + 112;
    v9 = *(uint128_t *)v8;
    local_c8 = local_68;
    local_b8 = v9;
    if ((uint8_t)sub_1417f8860(&local_b8, &local_c8, v7) == 0 && (a1->f0x839_8 & 4) == 0) {
        sub_144fa06a0(v1, local_78);
        v6 = sub_1457c5a60(v3->f0x9c_32, local_78);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    v10 = *(uint32_u *)&g_149298a8c;
    sub_144fa06a0(v1, &local_88);
    v11 = *(uint128_t *)v8;
    local_e8 = local_88;
    local_d8 = v11;
    if ((uint8_t)sub_1417f8860(&local_d8, &local_e8, v10) != 0) {
        return 0;
    }
    v12 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v12 != NULL) {
        v13 = (struct s_14151e8f0_1 *)sub_1401eddf0(v12);
        if (v13 != NULL) {
            v14 = (uint8_t)sub_14151d720(a1, v13);
            v15 = sub_1457c5aa0(v13, a2);
            return (uint8_t)v15 & v14;
        }
    }
    v13 = NULL;
    v14 = 0;
    v15 = sub_1457c5aa0(v13, a2);
    return (uint8_t)v15 & v14;
}
