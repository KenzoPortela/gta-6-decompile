#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144949e10.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1402023f0.h"
#include "unsorted/140202420.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/140b240f0.h"
#include "unsorted/1411b26d0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/142aec820.h"
#include "unsorted/1448fc960.h"
#include "unsorted/1449463a0.h"
#include "unsorted/1449465a0.h"
#include "unsorted/144946a70.h"
#include "unsorted/144949db0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e295e0.h"
#include "unsorted/144e29610.h"
#include "unsorted/145145d00.h"
#include "unsorted/14523e460.h"

void *class_146698170::vf1(void *a2, struct s_144949e10_2 *a3, uint32_t a4)
{
    struct s_144949e10_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6, v13;
    uint32_t v8, v9, v11, v12;
    struct s_144e28fc0_0 *v10;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144949e10_32 *)this->f0x8_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 2));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a4 ? v6 : ~v6 + v4;
        v5 = v8 < a4 ? (uint64_t)v7 + 12 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 == (uint64_t)v3 + (uint64_t)v2 * 12 || *(uint32_u *)v5 != a4) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v9 = v1->f0x20_32;
    if (v9 == 1) {
        if (*(uint32_u *)(v5 + 4) == 1) {
            *(uint128_t *)a2 = 0;
            return a2;
        }
        v10 = (struct s_144e28fc0_0 *)sub_1411b28d0(((struct s_140473000_2 *)(*(uint64_u *)(a3->f0x28_64 + 72))));
        v11 = a4;
    } else {
        if (v9 != 0 || *(uint32_u *)(v5 + 4) == 0) {
            *(uint128_t *)a2 = 0;
            return a2;
        }
        v10 = (struct s_144e28fc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a3->f0x10_64)));
        v11 = a4;
    }
    *(uint128_t *)a2 = 0;
    v12 = *(uint32_u *)(v5 + 8);
    if (v12 > 9) {
        return a2;
    }
    switch ((uint64_t)v12) {
    case 0:
        v13 = sub_144e295e0(v10, v11, local_58);
        break;
    case 1:
        v13 = sub_14523e460(v10, v11, local_58);
        break;
    case 2:
        if ((uint8_t)sub_145146ab0(v10, v11, local_58) == 0) {
        L_b32:
            return a2;
        }
        sub_1448fe250(a2, *(uint32_u *)local_58);
        return a2;
    case 3:
        if ((uint8_t)sub_140b245f0(v10, v11, local_58) == 0) {
            return a2;
        }
        sub_1449465a0(a2, *(uint32_u *)local_58);
        return a2;
    case 4:
        if ((uint8_t)sub_1402023f0(v10, v11, local_58) == 0) {
            return a2;
        }
        local_48 = *(uint128_t *)local_58;
        sub_144946a70(a2, &local_48);
        return a2;
    case 5:
        sub_145147b30(v10, v11, a2);
        return a2;
    case 6:
        if ((uint8_t)sub_140202420(v10, v11, local_58) == 0) {
            return a2;
        }
        local_38 = *(uint128_t *)local_58;
        sub_1415d0f00(a2, &local_38);
        return a2;
    case 7:
        if ((uint8_t)sub_144e29610(v10, v11, local_58) == 0) {
            return a2;
        }
        sub_1449463a0(a2, *(uint32_u *)local_58);
        return a2;
    case 8:
        return a2;
    case 9:
        if ((uint8_t)sub_140b245f0(v10, v11, local_58) == 0) {
            return a2;
        }
        sub_1449463a0(a2, *(uint32_u *)local_58);
        return a2;
    default:
        __unreachable();
    }
    if ((uint8_t)v13 == 0) goto L_b32;
    sub_1448fe3a0(a2, *(uint8_t *)local_58);
    goto L_b32;
}
