#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205e780.h"
#include "unsorted/140001000.h"
#include "unsorted/140b2e630.h"
#include "unsorted/1412549e0.h"
#include "unsorted/1414b6c50.h"
#include "unsorted/141589d40.h"
#include "unsorted/14384aa10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145430e70.h"

uint64_t sub_14205e780(struct s_14205e780_0 *a1)
{
    uint32_t v1, v5;
    struct s_14205e780_32 *v2;
    uint64_t v3, v4, v7, v8, v9;
    struct s_14384e700_1 *v6;
    uint8_t v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14205e780_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_140b2f3d0(v1);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = sub_145430e70(v1, 135);
    if ((uint8_t)v4 != 0) {
        return v4;
    }
    if ((uint8_t)sub_145430e70(v1, 147) != 0) {
        v5 = v2->f0x4e4_32;
        if (v5 != 0x8451f94f && (v2->f0x555_8 & 2) != 0) {
            if (v5 != 0x61f507c5) {
                v2->f0x5ec_32 = 0x3f99999a;
                return v5;
            }
            v2->f0x5ec_32 = 0x3fb33333;
            return v5;
        }
    }
    v6 = (struct s_14384e700_1 *)sub_1450718b0(a1, 1);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = sub_1414b7c00(a1->f0x9c_32, 0x2710);
    v8 = sub_1412549e0(a1->f0x9c_32);
    if ((uint32_t)v8 > 1) {
        if ((uint8_t)v7 == 0) {
            return v8;
        }
    } else {
        v9 = sub_14384e700(a1, v6, 0);
        v10 = (uint32_t)v9 == 2;
        v8 = (v9 & 0xffffffffffffff00) | v10;
        if (((uint8_t)v7 | v10) == 0) {
            return v8;
        }
    }
    v2->f0x5ec_32 = 0x3f933333;
    return v8;
}
