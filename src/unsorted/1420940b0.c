#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420940b0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1416670a0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14518c6d0.h"

int32_t sub_1420940b0(uint64_t a1, uint64_t a2)
{
    void *v1, *v4, *v12, *v18;
    struct s_1420940b0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v20, v23, v25, v28, v30;
    uint128_t v9, v13;
    struct s_1420940b0_34 *v19;
    struct s_1420940b0_36 *v21;
    uint16_t v22;
    uint64_t v24, v26, v27, v29;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_1420940b0_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x38_64;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v4 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v5) goto continue_142094163;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = (void *)v2->f0x28_64;
                v19 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL || (v19->f0xb8_8 & 1) == 0) {
                    return 0;
                }
                if (a2 != 0) {
                    v20 = (uint32_t)sub_14519e820(v3, v4, *(uint32_u *)(*(uint64_u *)&g_146c4e310 + 104));
                    v21 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                    v22 = v21->f0xb0_16;
                    if (v22 == 0) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        v23 = 0;
                        do {
                            v25 = *(uint32_u *)(v21->f0xa8_64 + (v24 << 2));
                            v26 = sub_1400746e0(VCALL(v1, 21)(v1), v25, local_44);
                            v24 = v24 + 1;
                            v23 = v23 + (uint8_t)v26;
                        } while (v22 != v24);
                    }
                } else {
                    v23 = 0;
                }
                if (v19->f0x150_16 == 0) {
                    return v23;
                }
                v27 = 0;
                do {
                    v28 = *(uint32_u *)(v19->f0x148_64 + (v27 << 2));
                    v29 = sub_1400746e0(VCALL(v1, 21)(v1), v28, local_48);
                    v27 = v27 + 1;
                    v23 = v23 + (uint8_t)v29;
                } while (v27 < v19->f0x150_16);
                return v23;
            continue_142094163:
                v30 = (v15 - 1) & v15;
                v15 = v30;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v23 = 0;
            break;
        }
        v10 = v11 + 1;
    }
    return v23;
}
