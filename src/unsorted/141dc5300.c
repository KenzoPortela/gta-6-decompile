#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc5300.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1407485e0.h"
#include "unsorted/14195c7a0.h"
#include "unsorted/142afc550.h"
#include "unsorted/144f61e80.h"

void sub_141dc5300(struct s_142afd0e0_0 *a1, uint32_t a2, uint64_t a3, struct s_141dc5300_3 *a4, uint8_t a5)
{
    struct s_141dc5300_32 *v1, *v6;
    uint8_t v2;
    uint64_t v3;
    uint128_t v4;
    struct s_141dc5300_33 *v5;
    uint32_t v7, v8;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[24];

    v1 = (struct s_141dc5300_32 *)a4->f0x8_64;
    v2 = a5;
    local_68 = *(uint128_u *)a4;
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    if (v2 != 0) {
        v3 = 0;
    } else {
        sub_144f61e80(&local_6c);
        v3 = local_6c;
        a3 = (uint32_t)a3;
    }
    sub_14195c7a0(local_40, v3, a3, &local_68);
    v4 = *(uint128_u *)&local_40[8];
    *(uint64_u *)local_58 = *(uint64_u *)local_40;
    v5 = *(ptr_u *)&local_40[16];
    *(uint128_u *)&local_58[8] = v4;
    if (v5 != NULL) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    sub_142afcec0(a1, a2, local_58);
    sub_1407485e0(*(uint64_u *)&local_40[16]);
    v6 = (struct s_141dc5300_32 *)a4->f0x8_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    return;
}
