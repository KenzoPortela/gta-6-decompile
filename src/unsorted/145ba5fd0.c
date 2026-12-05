#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba5fd0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140253860.h"
#include "unsorted/144859640.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ffdb10.h"

uint64_t sub_145ba5fd0(uint32_t a1, struct s_145ba5fd0_1 *a2)
{
    struct s_145ba5fd0_32 *v1;
    uint64_t v2, v4, v7, v9;
    uint8_t v3, v5, v8;
    void *v6, *v11;
    struct s_144dd3390_0 *v10;
    int32_t v12;
    uint32_t v13, v14, v16;
    struct s_144dd3550_0 *v15;
    struct s_144dd3550_0 *v17;
    uint8_t local_f8[48];
    uint8_t local_c8[16];
    uint8_t local_b8[92];

    v1 = (struct s_145ba5fd0_32 *)sub_144dd3550(sub_144ddb100(0), a1, 68);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (a2->f0x50_32 != 0) {
            v3 = v1->f0x8_8;
            if (v3 != 0) {
                *(ptr_u *)&local_f8[40] = v1;
                *(uint64_u *)&local_f8[32] = 0;
                v4 = 0;
                v5 = v3;
                v6 = (void *)v1 + 16;
                do {
                    v7 = (uint64_t)v1 + 12 + v4 * 24;
                    v8 = *(uint8_t *)v7;
                    if (a2->f0x50_32 != v8) goto continue_b20;
                    *(uint32_u *)&local_b8[80] = 0;
                    *(uint32_u *)&local_b8[88] = 0;
                    if (v8 == 0) {
                    } else {
                        v9 = 0;
                        do {
                            *(uint128_t *)local_c8 = 0;
                            v10 = (struct s_144dd3390_0 *)sub_144ddb100(6);
                            if ((uint8_t)sub_144ffdf80(v10, *(uint32_u *)(v6 + (v9 << 2)), local_c8) == 0) goto continue_b15;
                            v11 = *(ptr_u *)local_c8;
                            if ((uint8_t)sub_144dd33e0(v11, *(uint64_u *)&local_c8[8], 10, 6) == 0 || v11 == NULL) goto continue_b15;
                            v12 = *(uint32_u *)&local_b8[80];
                            if (v12 == 10) {
                            } else {
                                v13 = v12 + 1;
                                *(uint32_u *)&local_b8[80] = v13;
                                *(ptr_u *)(local_f8 + ((int64_t)v12 << 3) + 64) = v11;
                            }
                        continue_b15:
                            v9 = v9 + 1;
                        } while (v9 < *(uint8_t *)v7);
                        if (*(uint32_u *)&local_b8[80] != 0) {
                            if ((uint8_t)sub_14485bba0(local_b8, a2) == 0) {
                            } else {
                                v14 = *(uint32_u *)(v7 + 20);
                                v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                                sub_144dd3330(v14, local_c8);
                                *(uint64_u *)&local_f8[32] = sub_144dd3550(v15, *(uint32_u *)local_c8, 67);
                            }
                        }
                    }
                    v5 = *(uint8_t *)(*(uint64_u *)&local_f8[40] + 8);
                continue_b20:
                    v4 = v4 + 1;
                    v6 = v6 + 24;
                } while (v4 < v5);
                v2 = *(uint64_u *)&local_f8[32];
                v1 = *(ptr_u *)&local_f8[40];
                if (v2 != 0) {
                    return v2;
                }
            }
        }
        v16 = v1->f0x4_32;
        v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v16, local_b8);
        v2 = sub_144dd3550(v17, *(uint32_u *)local_b8, 67);
    }
    return v2;
}
