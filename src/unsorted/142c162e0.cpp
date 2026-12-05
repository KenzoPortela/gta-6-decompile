#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c162e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14014bac0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140323580.h"
#include "unsorted/140643e70.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/1416f6230.h"
#include "unsorted/142be5050.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145310cd0.h"

void class_146528800::sub_142c162e0(uint8_t a2)
{
    struct s_144ef3fe0_0 *v1;
    uint32_t v2, v3, v5, v12, v14, v16, v18;
    bool v4, v15, v20, v24;
    void *v6;
    uint64_t v7, v11, v13;
    struct s_142c162e0_33 *v8;
    struct s_1416f6230_0 *v9;
    uint8_t v10;
    int64_t v17, v19, v21, v22, v23;
    uint8_t local_f1;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    local_f1 = a2;
    local_e8 = 0;
    v1 = (struct s_144ef3fe0_0 *)sub_145310cd0(this->f0x8_64);
    sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(&local_e8)), 0);
    local_f0 = *(uint64_u *)(this->f0x40_64 + 16);
    v2 = *(uint32_u *)&g_147c229e8;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_147c229e8;
            v4 = v2 == v3;
            *(uint32_u *)&g_147c229e8 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147c2299c;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147c229e8)));
                return;
            }
            v6 = *(ptr_u *)&g_147c229a0;
            v7 = 0;
            do {
                v8 = ((struct s_14014bac0_33 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                if (v8 == NULL) goto continue_b21;
                if (v8->f0x8_32 != 0) {
                    local_d8 = local_e8;
                    sub_140644b10(((struct s_140005030_32 *)(local_c8)), v8->f0xc_32);
                    v9 = (struct s_1416f6230_0 *)sub_144f61f30(v8->f0x10_32);
                    v10 = local_f1;
                    v11 = local_f0;
                    v12 = v8->f0x8_32;
                    *(uint128_u *)&local_c0[80] = 0;
                    *(uint64_u *)&local_c0[96] = 0;
                    sub_1416f6230(v9, v12, ((struct s_14006be10_32 *)(local_c0)), &local_d8, v11, v10);
                    sub_140644920(((struct s_140005030_32 *)(local_c8)));
                }
            continue_b21:
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
            sub_140323580(((struct s_14002cd70_36 *)(&g_147c229e8)));
            return;
        }
        v13 = v2;
        v14 = *(uint32_u *)&g_147c229e8;
        v15 = v2 == v14;
        *(uint32_u *)&g_147c229e8 = v15 ? v2 + 256 : v14;
        if (v2 != v14) {
            v2 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_147c229f0 >> 7) & 0xffffff;
        v17 = *(uint64_u *)&g_147c229f0;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = *(uint64_u *)&g_147c229f0;
            } else {
                v19 = *(uint64_u *)&g_147c229f0;
                v20 = v17 == v19;
                *(uint64_u *)&g_147c229f0 = v20 ? v17 + -4294967296 : v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) goto L_b16;
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = *(uint64_u *)&g_147c229f0;
        do {
            *(uint64_u *)local_c0 = v22;
            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_147c229f0, 1, local_c0) != 0) goto L_b16;
            }
            v23 = *(uint64_u *)&g_147c229f0;
            v24 = v22 == v23;
            *(uint64_u *)&g_147c229f0 = v24 ? v22 + -4294967296 : v23;
            v22 = v24 ? v22 : v23;
        } while (*(uint64_u *)local_c0 != (uint64_t)v22);
    L_b16:
        v2 = v13;
    }
}
