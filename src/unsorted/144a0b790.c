#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0b790.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/142135390.h"
#include "unsorted/1421353a0.h"
#include "unsorted/143d20500.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fb3d10.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14524fbf0.h"
#include "unsorted/145e89870.h"

uint64_t sub_144a0b790(struct s_144a0b790_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10, v12;
    struct s_144a0b790_32 *v2;
    uint128_t v3, v4;
    uint64_t v8;
    bool v11, v13;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144a0b790_32 *)((struct s_144fb3e40_16 * (*)(FD_ANYARGS))sub_144fb3e40)(v1,   &v3);
    if (as_f32((uint32_t)v3) > 0.4f) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144a0b790_32 *)((struct s_14524fbf0_16 * (*)(FD_ANYARGS))sub_14524fbf0)(v1,   &v4);
    if (as_f32((uint32_t)v4) > 0.2f) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144a0b790_32 *)sub_144fe39f0(v1);
    if (v2 != NULL && (v2->f0x60_8 & 2) != 0) {
        return (uint64_t)v2;
    }
    v5 = *(uint32_u *)&g_14a01e250;
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = v6 - v5;
    if (v7 < 5001) {
        return v7;
    }
    v8 = sub_142135390(a1->f0x20_64);
    v9 = a1->f0x9c_32;
    if ((uint8_t)v8 == 0) {
        v2 = (struct s_144a0b790_32 *)sub_1421353a0(v9);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v10 = *(uint32_u *)&g_14a01e250;
            v11 = v5 == v10;
            *(uint32_u *)&g_14a01e250 = v11 ? v6 : v10;
            if (v5 == v10) {
                return sub_144a0b860(v9);
            }
            v2 = (struct s_144a0b790_32 *)(v11 ? (uint64_t)v5 : (uint64_t)v10);
        }
    } else {
        v2 = (struct s_144a0b790_32 *)sub_140fe0890(v9);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v12 = *(uint32_u *)&g_14a01e250;
            v13 = v5 == v12;
            *(uint32_u *)&g_14a01e250 = v13 ? v6 : v12;
            if (v5 == v12) {
                return sub_145e89870(v9);
            }
            v2 = (struct s_144a0b790_32 *)(v13 ? (uint64_t)v5 : (uint64_t)v12);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_144a0b860(uint32_t a1)
{
    return sub_143d20500(sub_144ec2d10(a1), 0);
}
