#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145364dc0.h"
#include "unsorted/140003c10.h"
#include "unsorted/140003c80.h"
#include "unsorted/140018d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/145002800.h"

void sub_145364dc0(struct s_145364dc0_0 *a1, uint32_t a2)
{
    struct s_140003c10_0 *v1;
    uint32_t v2, v3, v4, v5, v7, v10, v11, v14, v15, v16, v17, v18;
    struct s_145364dc0_32 *v6;
    void *v8, *v12;
    uint128_t v9, v13;
    uint32_t local_2c;

    v1 = (struct s_140003c10_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_32;
    if ((uint32_t)(int8_t)v2 == a2) {
        return;
    }
    v3 = (v2 & 0xffffff00) | (uint8_t)a2;
    a1->f0x8_32 = v3;
    sub_140003c10(v1, &local_2c);
    if (a2 == -1) {
        v4 = local_2c;
        if (v4 == 0) {
            v5 = 3;
        } else {
            v6 = *(ptr_u *)&g_14ab73ae8;
            v7 = v6->f0x80_32;
            if (v7 == 0) {
                v5 = 3;
            } else {
                v8 = (void *)v6->f0x88_64;
                v9 = (uint8_t)v4 & 0x7f;
                v10 = v4 >> 7;
                for (;;) {
                    v11 = v10 & (v7 - 1);
                    v12 = v8 + (uint64_t)v11 * 144;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_145364ec0;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) {
                                v5 = 3;
                                goto break_b3;
                            }
                            v5 = *(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                            goto break_b3;
                        continue_145364ec0:
                            v18 = (v15 - 1) & v15;
                            v15 = v18;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                        v5 = 3;
                        break;
                    }
                    v10 = v11 + 1;
                }
            }
        }
    } else {
        v5 = a2;
    }
break_b3:
    a1->f0x8_32 = (v3 & 0xffff00ff) | (uint16_t)(v5 << 8);
    if ((uint8_t)v5 != (uint8_t)(v2 >> 8)) {
        sub_145002800(v1, (uint32_t)(int8_t)(uint8_t)(v2 >> 8), (uint32_t)(int8_t)v5); return;
    }
    return;
}
