#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c4260.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1442b85f0.h"
#include "unsorted/144ecf830.h"

uint64_t sub_1416c4260(struct s_1416c4260_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_1416c4260_32 *v2;
    struct s_1407f7ed0_2 *v6;
    struct s_1416c4260_33 *v7;
    uint64_t v8, v11, v12, v15, v16, v17, v18, v22;
    uint16_t v9;
    void *v10, *v13, *v14, *v19, *v20, *v23;
    uint128_t v21;
    uint8_t local_48[16];

    v1 = a1->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1407f7ed0_2 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = (struct s_1416c4260_33 *)sub_1407f7ed0(sub_144ecff10(a1->f0x8_64), (uint32_t)a2, v6, 1);
    if (v7 != NULL) {
        *(uint128_t *)local_48 = 0;
        v8 = sub_1442b86b0(a1, &local_48[8]);
        v9 = v7->f0x138_16;
        if (v9 == 0) {
            v7 = (struct s_1416c4260_33 *)v8;
        } else {
            v10 = (void *)v7->f0x130_64;
            v11 = *(uint64_u *)&local_48[8];
            v12 = (uint32_t)v9 << 4;
            v13 = v10 + v12;
            v14 = v10;
            v15 = v12;
            while (*(uint64_u *)v14 != (uint64_t)a1 || *(uint64_u *)(v14 + 8) != v11) {
                v16 = v15 - 16;
                if (v15 == 16) {
                    v7 = (struct s_1416c4260_33 *)v16;
                    goto L_b20;
                }
                v14 = v14 + 16;
                v15 = v16;
            }
            if ((((uint64_t)v14 - (uint64_t)v10) >> 35) & 1) {
                v7 = (struct s_1416c4260_33 *)v15;
            } else {
                *(uint128_t *)local_48 = 0;
                sub_1442b86b0(a1, &local_48[8]);
                *(ptr_u *)local_48 = a1;
                v17 = *(uint64_u *)&local_48[8];
                v18 = 0;
                for (;;) {
                    v19 = v10 + v18;
                    if (*(uint64_u *)v19 == (uint64_t)a1 && *(uint64_u *)(v19 + 8) == v17) break;
                    v18 = v18 + 16;
                    if (v12 == v18) {
                        v20 = v13;
                        v7 = (struct s_1416c4260_33 *)sub_140e0da90((void *)v7 + 304, v20, v13);
                        goto L_b20;
                    }
                }
                if (v12 - 16 != v18) {
                    v21 = *(uint128_t *)local_48;
                    v22 = v18 + 16;
                    for (;;) {
                        v23 = v10 + v22;
                        if (v21 != *(uint128_u *)v23) {
                            *(uint128_u *)v19 = *(uint128_u *)v23;
                            v19 = v19 + 16;
                        }
                        v22 = v22 + 16;
                        if (v12 == v22) break;
                    }
                    v7 = (struct s_1416c4260_33 *)sub_140e0da90((void *)v7 + 304, v19, v13);
                } else {
                    v7 = (struct s_1416c4260_33 *)sub_140e0da90((void *)v7 + 304, v19, v13);
                }
            }
        }
    }
L_b20:
    if (a2 != -1) {
        v7 = (struct s_1416c4260_33 *)(uint64_t)a2;
        *(uint8_t *)((void *)a1 + (uint64_t)v7 + 199) = 0;
    }
    return (uint64_t)v7;
}
