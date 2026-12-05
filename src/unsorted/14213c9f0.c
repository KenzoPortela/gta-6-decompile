#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213c9f0.h"
#include "unsorted/14005c700.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/145258940.h"
#include "unsorted/1454bfc10.h"

int8_t sub_14213c9f0(void *a1)
{
    uint128_t v1, v5, v9;
    uint32_t v2, v6, v7, v10, v11, v12, v13, v15;
    uint64_t v3;
    void *v4, *v8;
    struct s_14213c9f0_32 *v14;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_28 = v1;
    sub_145258940(&local_28, &local_48);
    v2 = *(uint32_u *)&g_14a922c08;
    if (v2 != 0) {
        v3 = local_48;
        v4 = *(ptr_u *)&g_14a922c10;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = (uint32_t)v3 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (v12 << 4)) != v3) goto continue_14213cad6;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_14213caad;
                    v14 = *(ptr_u *)(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                    if (v14 == NULL) goto break_14213caad;
                    if ((v14->f0x24_8 & 1) != 0) goto break_14213caad;
                    return 1;
                continue_14213cad6:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_14213caad:
    local_38 = v1;
    sub_145258940(&local_38, &local_40);
    return sub_1454bfc10(local_40);
}
