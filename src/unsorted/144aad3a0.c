#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aad3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/143d56410.h"
#include "unsorted/144beb910.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145069f10.h"

int32_t sub_144aad3a0(struct s_144aad3a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    struct s_144aad3a0_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v11;
    bool v6;
    struct s_144aad3a0_34 *v8;
    struct s_144beba70_0 *v10;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_4a[10];

    v1 = a1->f0xfa_8;
    if ((a3 & 0x7000) == 0) {
        if (v1 > 7 || !(((uint32_t)137 >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0;
        }
    } else if (((uint8_t)(a3 >> 12) & (v1 == 5)) == 0) {
        if ((a3 >> 13) & 1) {
            if ((uint8_t)(v1 - 9) >= 3 && ((uint8_t)(a3 >> 14) & (v1 == 1)) == 0) {
                return 0;
            }
        } else if (((uint8_t)(a3 >> 14) & (v1 == 1)) == 0) {
            return 0;
        }
    }
    v2 = (struct s_144aad3a0_32 *)a1->f0x20_64;
    if ((uint8_t)sub_14506c670(v2, a1->f0x9c_32) == 0) {
        if ((a3 >> 10) & 1) {
            return 0;
        }
        v3 = a2 & 0x3fffff;
    } else {
        v4 = a2 & 0x3fffff;
        if (((v4 ^ 0x3fffff) | (a3 & 1)) == 0) {
            return 0;
        }
        v3 = v4;
    }
    v5 = v2->f0x5c_32 & 0x3fffff;
    v6 = v3 == 0x3fffff;
    if (!v6 && (uint8_t)(v5 != 0x3fffff ? (uint32_t)((v3 == v5) & (v3 != 0x3fffff)) : (uint32_t)v6) == 0) {
        return 0;
    }
    local_58 = (uint64_t)a1;
    v7 = a3 & 0x10;
    local_5c = v7;
    *(uint8_t *)local_4a = ((uint8_t)a3 & 2) == 0;
    *(uint8_t *)&local_4a[9] = 0;
    *(uint16_u *)&local_4a[7] = 0;
    *(uint8_t *)&local_4a[1] = (uint8_t)a3 >> 7;
    *(uint8_t *)&local_4a[2] = ((uint8_t)a3 & 0x40) == 0;
    *(uint8_t *)&local_4a[3] = (uint8_t)(a3 >> 8) & 1;
    *(uint8_t *)&local_4a[4] = (uint8_t)(a3 >> 9) & 1;
    *(uint8_t *)&local_4a[5] = (uint8_t)(a3 >> 15) & 1;
    *(uint8_t *)&local_4a[6] = (uint8_t)(v7 >> 4);
    if ((uint8_t)sub_1404d4da0(a1, local_4a, 1) == 0) {
        return 0;
    }
    v8 = (struct s_144aad3a0_34 *)sub_144eb3780(*(uint32_u *)(local_58 + 156));
    local_60 = (a3 >> 16) & 1;
    local_64 = (a3 >> 11) & 1;
    v9 = 0;
    for (;;) {
        if (v9 >= (uint32_t)sub_144db6280(v8->f0x8_64)) break;
        v10 = (struct s_144beba70_0 *)sub_144db6390((void *)v8 + 64, v9);
        if (v10 != NULL) {
            if ((uint8_t)sub_144beba70(v10, (uint8_t)((a3 & 4) >> 2), (uint8_t)((a3 & 2) >> 1), (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)a3 & 8) == 0), 0, local_5c != 0, (uint8_t)((a3 & 0x20) >> 5), (uint8_t)local_64, (uint8_t)local_60, 0) == 0) {
                return 0;
            }
        }
        v9 = v9 + 1;
    }
    v11 = (uint32_t)sub_143d56410(*(uint16_u *)(local_58 + 192));
    return v11;
}
