#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f5760.h"
#include "unsorted/14007a980.h"
#include "unsorted/140127220.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1417b5120.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/145171e80.h"
#include "unsorted/145761eb0.h"

int32_t sub_1420f5760(struct class_146627bd0 *a1, struct s_1420f5760_1 *a2, struct s_1420f5760_2 *a3)
{
    uint32_t v1, v7, v9, v11, v13, v15;
    void *v2, *v5, *v12, *v19, *v21, *v24;
    uint64_t v3, v4, v6, v16, v17, v18, v22, v26, v27;
    struct s_1420f5760_32 *v8;
    struct s_1420f5760_33 *v10;
    struct s_1420f5760_34 *v14;
    struct s_144dd33e0_1 *v20;
    struct s_144dd3390_0 *v23;
    struct s_144dd33e0_1 *v25;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint32_t local_5c;

    v1 = a3->f0x4_32;
    local_a0 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + v3) == (uint64_t)a2) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    if (a2->f0x24_16 == 0) {
        v4 = v1;
    } else {
        v5 = (void *)a2 + 48;
        v6 = 0;
        do {
            if (*(uint8_t *)(v5 - 4) != 2) goto continue_b4;
            sub_144dd3330(*(uint32_u *)v5, local_94);
            v7 = *(uint32_u *)local_94;
            v8 = (struct s_1420f5760_32 *)sub_144dd3550(sub_144ddb100(2), v7, 107);
            if (v8 == NULL) goto continue_b4;
            sub_144dd3330(v8->f0x9_32, &local_98);
            v9 = local_98;
            v10 = (struct s_1420f5760_33 *)sub_144dd3550(sub_144ddb100(2), v9, 108);
            if (v10 == NULL) goto continue_b4;
            if (v10->f0x5_8 == 0) {
                *(uint32_u *)local_78 = 0;
                sub_14068d1c0(local_88, v8->f0x5_32, local_78, 0, 0, 1);
                v11 = *(uint32_u *)local_88;
                *(uint32_u *)(local_a0 + 1488) = v11;
                return ((uint64_t)local_88 & 0xffffffffffffff00) | ((*(uint32_u *)local_78 == 1) & (v11 < 0xfffffffe));
            }
        continue_b4:
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v6 < a2->f0x24_16);
        v4 = a3->f0x4_32;
    }
    if ((uint32_t)v4 == a3->f0x0_32) {
        sub_145761eb0(a3, ((uint32_t)v4 > 1 ? (uint32_t)v4 >> 1 : 1) + (uint32_t)v4);
        v4 = a3->f0x4_32;
    }
    v12 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v4 + 1;
    *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    sub_144dd3330(a2->f0x14_32, &local_5c);
    v13 = local_5c;
    v14 = (struct s_1420f5760_34 *)sub_144dd3550(sub_144ddb100(2), v13, 109);
    v15 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    if (v14 == NULL) {
        return v15;
    }
    if (v14->f0xc_8 == 0) {
        return v15;
    }
    *(ptr_u *)&local_94[4] = (void *)v14 + 16;
    v16 = 0;
    do {
        *(uint128_t *)local_78 = 0;
        v17 = sub_144ddb100(2);
        v18 = v16 * 12;
        if ((uint8_t)sub_145171e80(v17, *(uint32_u *)(*(uint64_u *)&local_94[4] + v18), local_78) == 0) goto continue_b29;
        v19 = *(ptr_u *)local_78;
        v20 = *(ptr_u *)&local_78[8];
        if ((uint8_t)sub_144dd33e0(v19, v20, 2, 2) != 0) {
            if ((uint8_t)sub_144dd33e0(v19, v20, 2, 2) == 0 || v19 == NULL) goto continue_b29;
            v21 = v19 + 8;
            if (*(uint32_u *)v21 == 0 || (uint8_t)(*(uint8_t *)(*(uint64_u *)&local_94[4] + v18 + 4) - 7) > 1) goto continue_b29;
            v22 = 0;
            do {
                *(uint128_t *)local_88 = 0;
                v23 = (struct s_144dd3390_0 *)sub_144ddb100(2);
                sub_144ffdf80(v23, *(uint32_u *)(v19 + (v22 << 2) + 12), local_88);
                v24 = *(ptr_u *)local_88;
                v25 = *(ptr_u *)&local_88[8];
                if ((uint8_t)sub_144dd33e0(v24, v25, 104, 2) != 0) {
                    v26 = sub_144dd33e0(v24, v25, 104, 2);
                    if ((uint8_t)sub_1420f5760(local_a0, (uint8_t)v26 == 0 ? 0 : (uint64_t)v24, a3)   == 0) {
                        return 0;
                    }
                }
                v22 = v22 + 1;
            } while (v22 < *(uint32_u *)v21);
            goto continue_b29;
        }
        if ((uint8_t)sub_144dd33e0(v19, v20, 104, 2) == 0) goto continue_b29;
        v27 = sub_144dd33e0(v19, v20, 104, 2);
        if ((uint8_t)sub_1420f5760(local_a0, (uint8_t)v27 == 0 ? 0 : (uint64_t)v19, a3)   != 0) goto continue_b29;
        return 0;
    continue_b29:
        v16 = v16 + 1;
    } while (v16 < v14->f0xc_8);
    return v15;
}
