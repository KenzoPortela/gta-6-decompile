#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14188ec70.h"
#include "unsorted/140260530.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/14061bdb0.h"
#include "unsorted/14188ee20.h"
#include "unsorted/142b26690.h"
#include "unsorted/143b49f50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145258940.h"

int32_t sub_14188ec70(struct s_14188ec70_0 *a1, void *a2)
{
    uint64_t v1, v6, v16, v21;
    uint16_t v2;
    uint32_t v3, v5, v8, v9, v12, v13, v14, v15, v17, v19, v23, v24;
    void *v4, *v10, *v18, *v22;
    uint128_t v7, v11;
    bool v20;
    uint8_t local_78[16];
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = *(uint64_u *)&g_14a922f78;
    *(uint128_t *)local_78 = 0;
    sub_14061bdb0(a1, local_48);
    v2 = a1->f0x20_16;
    local_58 = *(uint128_u *)((void *)a1 + 8);
    sub_145258940(&local_58, &local_60);
    v3 = *(uint32_u *)&g_14a922c08;
    v4 = *(ptr_u *)&g_14a922c10;
    if (v3 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = local_60;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = (uint32_t)v6 >> 7;
        for (;;) {
            v9 = v8 & (v3 - 1);
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) == v6) {
                        v5 = v14 | (v9 << 4);
                        goto break_b6;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b6:
    v16 = sub_14188ee20(v1, *(uint64_u *)(v4 + (uint64_t)(v5 >> 4) * 272 + ((v5 & 0xf) << 4) + 24), v2, local_78, local_48);
    if ((uint8_t)v16 == 0) {
        *(uint8_t *)a2 = 0;
        v17 = v16;
        v18 = *(ptr_u *)&local_78[8];
        v16 = v17;
    } else {
        v19 = *(uint32_u *)&local_78[4];
        v20 = v19 != 0;
        *(uint8_t *)a2 = v20;
        v18 = *(ptr_u *)&local_78[8];
        if (v20) {
            v21 = 0;
            do {
                v22 = v18 + v21;
                v23 = *(uint32_u *)v22;
                if (v23 == 0) {
                    sub_143b49f50(*(uint32_u *)(v22 + 4), 1);
                } else if (v23 == 1) {
                    sub_142b2da30(*(uint64_u *)(v22 + 8));
                }
                v21 = v21 + 16;
            } while ((uint64_t)v19 << 4 != v21);
            v24 = v16;
            v18 = *(ptr_u *)&local_78[8];
            v16 = v24;
        }
    }
    *(uint32_u *)&local_78[4] = 0;
    if (v18 != NULL) {
        sub_144d9c130(v18);
        v16 = (uint32_t)v16;
    }
    return v16;
}
