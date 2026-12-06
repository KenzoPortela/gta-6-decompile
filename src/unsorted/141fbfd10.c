#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbfd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007210.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140127220.h"
#include "unsorted/140321c30.h"
#include "unsorted/140a31da0.h"
#include "unsorted/141457d00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145212d60.h"

int32_t sub_141fbfd10(struct s_141fbfd10_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v6, v8;
    struct s_141fbfd10_33 *v2;
    struct s_141fbfd10_34 *v3;
    uint8_t v4, v9;
    struct s_141fbfd10_37 *v5;
    struct s_141fbfd10_39 *v7;
    struct s_141fbfd10_36 *v10;
    uint64_t v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)(g_14aa31a7c + ((uint64_t)*(uint32_u *)(a1->f0x1c8_64 + 2692) << 5)) < a1->f0x24c_32 + a1->f0x240_32) {
        return v1;
    }
    v2 = (struct s_141fbfd10_33 *)a1->f0x1a8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141fbfd10_34 *)sub_145213ad0(v2->f0x40_64, 224);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x2ac_8;
    if ((v4 & 0x40) != 0) {
        v5 = (struct s_141fbfd10_37 *)sub_144dd7540(v3->f0x9c_32, 224);
        if (v5 != NULL) {
            if ((uint8_t)sub_14145c4e0(v5->f0x8_64, 0) != 0) {
                return v1;
            }
        }
    }
    if (*(uint32_u *)&g_14abbef44 - v2->f0x90_32 < 2) {
        v6 = *(uint32_u *)(sub_145213ab0(v2) + 156);
        v7 = (struct s_141fbfd10_39 *)sub_140a31fe0(v6);
        if (v7 == NULL) {
            return v1;
        }
        if ((v7->f0x10_8 & 4) == 0) {
            return v1;
        }
    }
    v8 = v3->f0x9c_32;
    if (sub_144fa1860(v8) == 0) {
        v9 = 0;
    } else {
        v9 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v8) + 1640), 315) != 0;
    }
    v10 = (struct s_141fbfd10_36 *)sub_1450f21c0(v8);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = sub_144ead4e0(v10->f0x8_64, v10->f0x28_64);
    }
    if (((v9 | (uint8_t)v11) & ((v4 & 0x20) >> 5)) != 0) {
        return v1;
    }
    return 0;
}
