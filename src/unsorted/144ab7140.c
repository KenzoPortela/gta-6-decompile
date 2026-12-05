#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab7140.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/143102ac0.h"
#include "unsorted/143833250.h"
#include "unsorted/144f61e80.h"

uint64_t sub_144ab7140(struct s_144ab7140_0 *a1)
{
    struct s_144ab7140_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint8_t v3;
    uint8_t local_30[16];

    v1 = (struct s_144ab7140_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == NULL) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_144ab7140_32 *)sub_140d35050(local_30);
    if (v1 == NULL) {
        *(uint128_u *)a1 = 0;
        return (uint64_t)v1;
    }
    v3 = v1->f0xfa_8 - 13;
    if (v3 > 1) {
        v1 = (struct s_144ab7140_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    } else {
        v4 = sub_143839420(v1);
        if ((uint32_t)v4 == 0) {
            v1 = (struct s_144ab7140_32 *)v4;
        } else {
            v5 = sub_143839420(v1);
            v6 = sub_144f61e80(local_30);
            if ((uint32_t)v5 != *(uint32_u *)local_30) {
                v1 = (struct s_144ab7140_32 *)v6;
            } else {
                sub_144f61e80(local_30);
                v1 = (struct s_144ab7140_32 *)sub_14311a2a0(v1);
            }
        }
    }
    *(uint128_u *)a1 = 0;
    return (uint64_t)v1;
}
