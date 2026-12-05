#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e6f1c0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c8d0.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/1404b91d0.h"
#include "unsorted/1452be290.h"

uint64_t sub_144e6f1c0(struct s_144e6f1c0_0 *a1, uint32_t a2, struct s_14004d030_0 *a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v22, v23;
    void *v2, *v6, *v20, *v21, *v25;
    uint128_t v3, v7;
    struct s_144e6f1c0_33 *v12;
    struct s_144e6f1c0_32 *v14;
    uint64_t v15, v16, v17, v19, v24, v26, v28;
    bool v18;
    struct s_14017c8d0_0 *v27;
    struct s_144e6f1c0_34 *v29;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[17];

    local_58 = a2;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a2) goto continue_144e6f23a;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b7;
                    v12 = ((struct s_144e6f1c0_33 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 16));
                    goto L_b20;
                continue_144e6f23a:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b7:
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 == v17) {
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v19 = v14->f0x28_64 + v16;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
            v20 = (void *)v14->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v21);
                a4 = (uint32_t)a4;
            }
            ((struct class_1463cb390 *)((struct class_1463cb390 *)v21))->ctor(&local_58, a1, a4);
            local_54 = a2;
            sub_14004e4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v22 = *(uint32_u *)&local_50[12];
            v23 = v22 & 0xf;
            v24 = v22 >> 4;
            if (*(uint8_t *)&local_50[16] == 0) {
                v25 = *(ptr_u *)local_50;
            } else {
                v25 = *(ptr_u *)local_50;
                v26 = (v23 << 4) + (v24 * 272 + (uint64_t)v25);
                *(uint32_u *)(v26 + 16) = a2;
                *(ptr_u *)(v26 + 24) = v21;
            }
            v27 = (struct s_14017c8d0_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
            if (v27 != NULL) {
                v28 = (uint64_t)local_58 | 0x500000000;
                if ((uint8_t)sub_14044d3a0(v27, v28) == 0) {
                    sub_14017c8d0(v27, v28, ((uint64_t)(&g_147f0a3f1)), 0x8000);
                }
            }
            v12 = ((struct s_144e6f1c0_33 *)(((char *)(v25)) + v24 * 272 + (v23 << 4) + 16));
            goto L_b20;
        }
        v15 = v18 ? v15 : v17;
    }
    __trap("bp");
L_b20:
    v29 = (struct s_144e6f1c0_34 *)v12->f0x8_64;
    if (v29 != NULL) {
        if (a3 != NULL && v29->f0x1a_8 == 0) {
            sub_14004d070(((struct s_14004d070_0 *)(v29)), a3);
            sub_14004d030(a3, v29);
            v29 = (struct s_144e6f1c0_34 *)v12->f0x8_64;
        }
    }
    return (uint64_t)v29;
}
