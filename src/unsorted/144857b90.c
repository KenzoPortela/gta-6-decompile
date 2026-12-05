#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144857b90.h"
#include "unsorted/140001000.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407aec00.h"
#include "unsorted/1407aec50.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1417b5120.h"
#include "unsorted/1419990c0.h"

void sub_144857b90(struct class_1461de490 *a1, uint128_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v18, v19, v21, v22, v23, v24;
    struct s_144857b90_32 *v2;
    uint8_t v6;
    struct s_144857b90_33 *v10;
    uint32_t v13, v17;
    struct s_144857b90_34 *v20;
    void *v25;
    uint8_t local_c8[52];
    uint8_t local_90[36];

    *(uint32_u *)&local_c8[48] = 0;
    v1 = sub_1407b13f0(a1);
    v2 = (struct s_144857b90_32 *)a1->f0x168_64;
    *(uint32_u *)&local_c8[44] = v1;
    if (v2->f0x25_8 != 0) {
        v3 = 0;
        do {
            v4 = v3 * 13;
            v5 = sub_1407aec00(a1, (void *)v2 + v4 + 38);
            if (a1->f0xe4_32 == 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                v6 = 0;
                v9 = 0;
                for (;;) {
                    if ((uint32_t)v5 != (uint32_t)sub_1407aec00(a1, *(uint64_u *)((void *)a1 + ((uint64_t)(uint8_t)(v8 - 1) << 3) + 232))) goto continue_b7;
                    v10 = (struct s_144857b90_33 *)sub_1407aec50((uint32_t)v5, a1->f0x17c_32, a1->f0x178_32, *(uint32_u *)&local_c8[44]);
                    if (v10 != NULL) {
                        sub_1407ab750(local_90, a2, v10, v10->f0x10_64);
                        v11 = *(uint64_u *)local_90;
                        v10->f0x5_64 = *(uint64_u *)&local_90[5];
                        v10->f0x0_64 = v11;
                        v10->f0x10_64 = a1->f0x168_64 + v4 + 38;
                        v10->f0x1c_32 = 0;
                        v12 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 48;
                        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                        v6 = 1;
                    }
                continue_b7:
                    v13 = a1->f0xe4_32;
                    v9 = (uint8_t)v8;
                    if (v13 > (uint8_t)v8) {
                        v8 = v9 + 1;
                    } else {
                        break;
                    }
                }
                v7 = v13;
            }
            v2 = (struct s_144857b90_32 *)a1->f0x168_64;
            if ((v6 & 1) != 0) goto continue_b13;
            if ((uint32_t)v7 != a1->f0xe0_32) {
                *(uint64_u *)local_90 = 0xffffffff00000000;
                *(uint8_t *)&local_90[8] = 0;
                *(uint32_u *)&local_90[9] = 0;
                *(uint64_u *)&local_90[24] = 0x3f80000000000000;
                sub_1417b52c0(local_90, 4);
                v14 = (uint64_t)v2 + v4 + 38;
                *(uint64_u *)&local_90[16] = v14;
                *(uint32_u *)&local_90[32] = a1->f0x17c_32;
                a1->f0xe4_32 = v7 + 1;
                *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v7 << 3) + 232) = v14;
                v15 = (uint64_t)local_c8 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 48;
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
                v16 = sub_1407aec00(a1, a1->f0x168_64 + v4 + 38);
                sub_1417b5530((uint32_t)v16, local_90, a1->f0x178_32, *(uint32_u *)&local_c8[44]);
                v2 = (struct s_144857b90_32 *)a1->f0x168_64;
            }
        continue_b13:
            v3 = v3 + 1;
        } while (v3 < v2->f0x25_8);
    }
    v17 = a1->f0xe4_32;
    if (v17 == 0) {
        return;
    }
    v18 = v17 - 1;
    if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || f32_unordered(as_f32((uint32_t)a2), 1.0f)) {
        for (;;) {
            if ((*(uint32_u *)(local_c8 + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 48) >> ((uint32_t)v18 & 0x1f)) & 1) goto continue_b26;
            v19 = sub_1407aec00(a1, *(uint64_u *)((void *)a1 + (v18 << 3) + 232));
            v20 = (struct s_144857b90_34 *)sub_1407aec50((uint32_t)v19, a1->f0x17c_32, a1->f0x178_32, *(uint32_u *)&local_c8[44]);
            if (v20 != NULL) {
                v20->f0x10_64 = 0;
            }
        continue_b26:
            if (v18 == 0) {
                return;
            }
            v18 = v18 - 1;
        }
    }
    v21 = ~v18 << 3;
    do {
        if ((*(uint32_u *)(local_c8 + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 48) >> ((uint32_t)v18 & 0x1f)) & 1) goto continue_b21;
        v22 = v18 << 3;
        v23 = (uint64_t)a1 + v22 + 232;
        v24 = sub_1407aec00(a1, *(uint64_u *)v23);
        if (sub_1407aec50((uint32_t)v24, a1->f0x17c_32, a1->f0x178_32, *(uint32_u *)&local_c8[44]) != 0) {
            v25 = (void *)a1 + 232 + v22;
            sub_1407b1470(a1, *(uint64_u *)v23, *(uint32_u *)&local_c8[44]);
            memmove(v25, v25 + 8, v21 + ((uint64_t)a1->f0xe4_32 << 3));
            a1->f0xe4_32 = a1->f0xe4_32 - 1;
        }
    continue_b21:
        v18 = v18 - 1;
        v21 = v21 + 8;
    } while (v21 != 0);
    return;
}
