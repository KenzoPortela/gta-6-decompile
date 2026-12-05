#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142036000.h"
#include "unsorted/1400fa100.h"
#include "unsorted/140974a20.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145431020.h"

void sub_142036000(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v13, v15;
    uint64_t v4, v5, v6, v9, v11;
    void *v7, *v10, *v14;
    uint16_t v8;
    struct s_142036000_32 *v12;
    uint32_t local_54;
    uint64_t local_50;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        local_54 = (uint32_t)sub_144fc21d0(*(uint64_u *)(v7 + 8), 0);
        v8 = *(uint32_u *)v7;
        v9 = sub_145431020(&local_54);
        v10 = *(ptr_u *)&g_148d479b8;
        v11 = *(uint64_u *)&g_148d479c8 + ((v9 & *(uint64_u *)&g_148d479e0) << 4);
        v12 = *(ptr_u *)(v11 + 8);
        if (v12 != v10) {
            v13 = local_54;
            v14 = *(ptr_u *)v11;
            while (v13 != v12->f0x10_32) {
                if (v12 == v14) goto L_1420360ed;
                v12 = (struct s_142036000_32 *)v12->f0x8_64;
            }
            if (v12 != v10) goto L_b12;
        }
    L_1420360ed:
        sub_140974ac0(&local_50, &local_54);
        *(uint16_u *)(local_50 + 20) = (v8 >> 9) & 1 ? 0xff02 : ((v8 >> 10) & 1 ? (uint32_t)0xff08 : 0xff01);
    L_b12:
        if (v2 == v1) {
            v15 = v1;
            goto continue_b17;
        }
        v15 = v2 + 1;
        for (;;) {
            if (v15 >= v1) {
                if (v15 == v1) {
                    v15 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b17:
        v6 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
        v2 = v15;
    } while (v6 != v4 + 16);
    return;
}
