#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383c110.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/141795430.h"
#include "unsorted/142d5e070.h"
#include "unsorted/14399a740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f02c90.h"
#include "unsorted/1454c6bf0.h"

void sub_14383c110(struct s_14383c110_0 *a1)
{
    uint32_t v1, v5, v7;
    struct s_14383c110_32 *v2;
    struct s_144f02e30_0 *v3;
    uint64_t v4, v6, v8;
    uint32_t local_1fc;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14383c110_32 *)sub_144dd30d0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v3 != NULL) {
        v4 = sub_144f02e30(v3, 0);
        if (v4 != 0) {
            if ((int32_t)sub_1454c6bf0(v4 + 32) >= 2) {
                sub_1407d1e30(local_1f8);
                local_1fc = 0xc4cc1321;
                v5 = (uint32_t)sub_14399a740(v2, &local_1fc, local_1f8) - 80;
                sub_1403c9020(local_d8);
                if (*(uint16_u *)&local_1f8[226] != 0) {
                    v6 = *(uint64_u *)&local_1f8[216];
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                if (v5 > 0xfffffffa) {
                    return;
                }
            }
        }
    }
    sub_1407d1e30(local_1f8);
    v7 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v7) == 0) {
        *(uint32_u *)&local_d8[16] = 0xc635343d;
    } else if ((uint8_t)sub_142d5e070(v7) == 0) {
        *(uint32_u *)&local_d8[16] = 0xad5bf2fb;
    } else {
        *(uint32_u *)&local_d8[16] = 0x78e6b194;
    }
    sub_141799750(v2->f0x8_64, local_1f8);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v8 = *(uint64_u *)&local_1f8[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}
