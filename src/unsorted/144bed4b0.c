#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bed4b0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14011c5a0.h"
#include "unsorted/140445600.h"
#include "unsorted/140be9ec0.h"
#include "unsorted/141310470.h"
#include "unsorted/144f61f30.h"

uint64_t sub_144bed4b0(void *a1)
{
    struct s_141310470_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_144bed4b0_32 *v4;
    uint8_t v5;
    void *v6;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_141310470_0 *)sub_140445600(&local_38);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_140bea090(v1, &local_3c);
    v3 = local_3c;
    if (v3 == 0) {
        v1 = (struct s_141310470_0 *)v2;
    } else {
        v4 = (struct s_144bed4b0_32 *)sub_144f61f30(v3);
        if (v4 == NULL) {
            v1 = (struct s_141310470_0 *)v4;
        } else {
            v5 = v4->f0x344_8;
            if (v5 == 7) {
                v1 = (struct s_141310470_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
            } else {
                sub_141310470(v1);
                v6 = *(ptr_u *)(sub_144f61f30(local_3c) + 888);
                local_28 = *(uint128_u *)a1;
                v1 = (struct s_141310470_0 *)VCALL(v6, 20)(v6, 43, &local_28, 0, 1);
            }
        }
    }
    return (uint64_t)v1;
}
