#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141828030.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14018d860.h"
#include "unsorted/140194570.h"
#include "unsorted/140216b30.h"
#include "unsorted/1414791e0.h"
#include "unsorted/1418281b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144ef6280.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145211c60.h"
#include "unsorted/1453d8230.h"

int8_t sub_141828030(struct class_146655fc0 *a1)
{
    struct s_141828030_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_141828030_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1453d8230(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)v1);
    if ((uint8_t)sub_1414791e0(v2) == 0) {
        if ((uint8_t)sub_1418280c0(v2) == 0) {
            return 0;
        }
    }
    if (a1->f0x68_32 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 162))(v3)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 172))(v3)   != 0) {
            v4 = sub_141828120(a1->f0x10_64);
            return (uint8_t)v4 ^ 1;
        }
    }
    return 0;
}

int8_t sub_1418280c0(void *a1)
{
    uint8_t v1, v4;
    struct s_1418280c0_32 *v2;
    uint64_t v3;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = sub_141828100(v2->f0x80_64);
            v4 = 1;
            a1 = (void *)(uint64_t)(uint32_t)v3;
            return v4 & (uint8_t)(uint64_t)a1;
        }
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

int32_t sub_141828100(struct s_141828100_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_145211da0(a1->f0x220_32);
}

int32_t sub_141828120(struct s_141828120_0 *a1)
{
    uint64_t v1, v3;
    struct s_141828120_32 *v2;
    struct s_141828120_33 *v4;
    struct s_141828120_34 *v5;
    uint8_t v6;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 153) & 0x40) != 0 || (*(uint8_t *)(v1 + 293) & 0x40) != 0) {
            return 0;
        }
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1418281b0(v2->f0x9c_32, a1);
    v4 = (struct s_141828120_33 *)sub_144da6540(v2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_141828120_34 *)v4->f0x1078_64;
        if (v5 != NULL) {
            v6 = v5->f0x1b8_32 == 0;
            return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v6);
        }
    }
    v6 = 0;
    return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v6);
}
