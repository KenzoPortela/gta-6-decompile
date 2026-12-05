#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa5c70.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145258940.h"

uint64_t sub_144aa5c70(uint32_t a1)
{
    struct s_144aa5c70_32 *v1;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v15;
    uint8_t v3;
    uint64_t v5;
    uint128_t v6, v10;
    void *v9;
    uint32_t local_34;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144aa5c70_32 *)sub_144f61f00(&local_34);
    v2 = local_34;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144aa5c70_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x344_8;
    if (v3 == 7) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v1 = (struct s_144aa5c70_32 *)sub_144f61f30(local_34);
    if (*(uint8_t *)((void *)v1 + 920) != 1) {
        return (uint64_t)v1;
    }
    local_28 = *(uint128_u *)((void *)v1 + 1040);
    v1 = (struct s_144aa5c70_32 *)sub_145258940(&local_28, &local_30);
    v4 = *(uint32_u *)&g_14a922d08;
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v5 = local_30;
    v1 = *(ptr_u *)&g_14a922d10;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = (uint32_t)v5 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = (void *)v1 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 4)) == v5) {
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        return (uint64_t)v1;
                    }
                    v1 = *(ptr_u *)((void *)v1 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    if (v1 == NULL) {
                        return (uint64_t)v1;
                    }
                    *(uint32_u *)((void *)v1 + 68) = a1;
                    return (uint64_t)v1;
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return (uint64_t)v1;
}
