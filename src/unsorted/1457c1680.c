#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c1680.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140178600.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140488dc0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140b385b0.h"
#include "unsorted/140fb3210.h"
#include "unsorted/14107ff30.h"
#include "unsorted/1418b26d0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145218bf0.h"

int32_t sub_1457c1680(struct s_1457c1680_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1457c17b0_0 *v3;

    v1 = (uint32_t)*(uint8_t *)(a1->f0x130_64 + a2) & 7;
    if (v1 != 2 && v1 != 4) {
        v2 = v1;
    } else {
        v3 = (struct s_1457c17b0_0 *)a1->f0xe0_64;
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v2 = sub_1405d55f0(a1->f0x78_64, a2, a3);
            if ((uint32_t)v2 != 0xffff) {
                return sub_1457c17b0(v3, a2, (uint32_t)v2);
            }
        }
    }
    return v2;
}

uint64_t sub_1457c16e0(struct s_144e25680_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1457c16e0_32 *v3;
    uint8_t local_58[33];
    uint8_t local_30[18];

    v1 = (void *)sub_144e258f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
    }
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0xffffffff;
    *(uint64_u *)&local_58[24] = 0xffffffff00000000;
    *(uint8_t *)&local_58[32] = 0;
    v2 = sub_144e25680(a1, a2, local_58);
    if ((uint8_t)v2 != 0 && *(uint8_t *)&local_58[32] == 0) {
        sub_145218bf0(a1);
        v3 = *(ptr_u *)local_58;
        if (v3->f0x10_32 != 0) {
            *(uint64_u *)local_30 = 0;
            *(uint64_u *)&local_30[8] = 0xffffffff00000000;
            *(uint16_u *)&local_30[16] = 17;
            sub_1402b4400(v3, local_30);
        }
        sub_140488dc0(a1, a2);
        v2 = sub_140b38f50(local_58, 0);
    }
    return v2;
}

int32_t sub_1457c17b0(struct s_1457c17b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v7;
    void *v3;
    uint32_t v4, v5;
    struct s_1457c17b0_32 *v6, *v9, *v11;
    uint128_t v8;
    float v10;

    v1 = a1->f0x38_64 + ((uint64_t)a2 << 2);
    if ((~*(uint8_t *)(v1 + 1) & 3) != 0) {
        return 0;
    }
    v2 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v1 * 608;
    v3 = (void *)(v2 + 10);
    v4 = *(uint16_u *)v3;
    if (*(int32_u *)(v2 + 404) <= (int32_t)popcnt32(v4)) {
        return 0;
    }
    if ((v4 >> (a3 & 0x1f)) & 1) {
        v5 = 0;
    } else {
        v6 = (struct s_1457c17b0_32 *)a1->f0x28_64;
        v7 = v2 + ((uint64_t)a3 << 2) + 408;
        ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(v6->f0x230_64, *(uint64_u *)(v6->f0x2f8_64 + 8), *(uint32_u *)v7,   &v8);
        v9 = (struct s_1457c17b0_32 *)a1->f0x28_64;
        v10 = f32_max_x86(as_f32((uint32_t)v8) + -3.4028235e38f, 0.0f);
        sub_140fb3210(v9->f0x230_64, *(uint64_u *)(v9->f0x2f8_64 + 8), *(uint32_u *)v7, insert128(v8, as_u32(v10), 0, 32));
        if (v10 != 0.0f) {
            v5 = 0;
        } else {
            *(uint16_u *)v3 = *(uint16_u *)v3 | (uint16_t)((uint32_t)1 << ((uint8_t)a3 & 0x1f));
            v11 = (struct s_1457c17b0_32 *)a1->f0x28_64;
            sub_1418b28c0(v11->f0x108_64, *(uint64_u *)(v11->f0x2f8_64 + 8), *(uint32_u *)(v2 + 12));
            v5 = 1;
        }
    }
    return v5;
}
