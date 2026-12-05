#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456eb6f0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140aaba00.h"
#include "unsorted/1424ca090.h"
#include "unsorted/144ec11b0.h"
#include "unsorted/144f7ac60.h"

uint128_t sub_1456eb6f0(struct s_1456eb6f0_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    struct s_1456eb6f0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v8;
    void *v7;

    if ((a1->f0x131e_8 & 8) != 0) {
        v1 = *(uint128_t *)((void *)a1 + 3952);
        *(uint128_t *)a2 = v1;
        return v1;
    }
    if ((uint8_t)sub_144ec11b0(a1->f0x12f8_32, 64) == 0) {
        return sub_144f7ac60(a2);
    }
    v2 = (struct s_1456eb6f0_32 *)a1->f0x12d8_64;
    if (v2 == NULL) {
        v2 = (struct s_1456eb6f0_32 *)a1->f0x12d0_64;
    }
    v3 = v2->f0x9c_8;
    v4 = a1->f0x68_16;
    v5 = v4 < v3 ? v4 : v3;
    if (v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = (void *)a1->f0x60_64;
        v8 = 0;
        for (;;) {
            if (*(float_u *)(v7 + (v8 << 3)) >= a3) {
                v6 = (uint32_t)v8;
                break;
            }
            v8 = v8 + 1;
            if (v5 == v8) {
                v6 = v5 - 1;
                break;
            }
        }
    }
    if ((int32_t)v6 >= 0) {
        if ((int32_t)v6 < a1->f0xa8_16) {
            if ((int32_t)v6 < a1->f0xb8_16) {
                return sub_1424ca090(a1, a2, v6);
            }
        }
    }
    v1 = *(uint128_t *)((void *)a1 + 3952);
    *(uint128_t *)a2 = v1;
    return v1;
}
