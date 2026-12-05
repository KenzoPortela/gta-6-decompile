#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412eb4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140434c00.h"
#include "unsorted/140c757a0.h"
#include "unsorted/1412eb670.h"
#include "unsorted/14159e6a0.h"
#include "unsorted/1417773b0.h"

uint64_t class_1463b66a0::vf7(struct s_1412eb4f0_1 *a2)
{
    struct s_14177d580_2 *v1;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v18;
    struct s_1412eb4f0_32 *v3;
    void *v5, *v9, *v16;
    uint128_t v6, v10;
    bool v15;
    uint64_t v17;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14177d580_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a2->f0x2298_64)), a2->f0x22a0_8, this->f0x54_8);
    }
    sub_1412eb670(&local_24, this, v1);
    v2 = local_24;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & (v4 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v2) goto continue_1412eb5ab;
                v14 = (v8 << 4) | v13;
                v15 = v14 == -1;
                if (v15) {
                    return 0;
                }
                v16 = (void *)((v15 ? 0 : ((v13 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 272) + 16) + 4);
                sub_14177d580(&local_28, this, v1);
                if (local_28 != 0) {
                    v17 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v16)), &local_28)));
                    if (v17 != 0) {
                        return v17;
                    }
                }
                local_2c = 0;
                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v16)), &local_2c, 0) == 0) {
                    return 0;
                }
                v17 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v16)), &local_2c)));
                return v17;
            continue_1412eb5ab:
                v18 = (v12 - 1) & v12;
                v12 = v18;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return 0;
        }
        v7 = v8 + 1;
    }
}
