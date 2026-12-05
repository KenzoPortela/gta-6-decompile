#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d61c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140a88df0.h"
#include "unsorted/140f16580.h"
#include "unsorted/140f18a80.h"
#include "unsorted/141e80ce0.h"

void sub_1454d61c0(struct s_1454d61c0_0 *a1)
{
    void *v1, *v8, *v11, *v14;
    uint32_t v2, v5, v6, v7, v9, v10, v13, v16, v20, v21;
    uint64_t v3, v4, v12, v15, v17, v19;
    uint16_t v18;

    v1 = *(ptr_u *)&g_14ab4e7f0;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab4e800 + 31;
    if (v2 < 32) {
        return;
    }
    v3 = 0;
    do {
        v4 = v3 << 2;
        v5 = ctz32(*(uint32_u *)(v1 + v4));
        if (v5 >= 32) goto continue_b4;
        v6 = v5;
        v7 = 0xffffffff;
        for (;;) {
            v8 = v1 + v4;
            v9 = *(uint32_u *)v8;
            v10 = v6 & 0x1f;
            *(uint32_u *)v8 = v9 & ~shl32(1, v10);
            if (lshr32(v9, v10) & 1) {
                v11 = *(ptr_u *)&g_14ab4e7e0;
                v12 = a1->f0x8_64;
                v13 = (uint32_t)v3 << 5;
                v14 = v11 + (uint64_t)(v6 | v13) * 752;
                if (v12 != 0) {
                    v15 = a1->f0x0_64;
                    if (v15 == 0) {
                        ((fn_t)v12)(v14, v13);
                        v12 = __clobbered_r8;
                    } else {
                        ((fn_t)v12)(v15, v14);
                        v12 = __clobbered_r8;
                    }
                }
                v16 = ((int64_t)((uint64_t)v14 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 5887258746928580303;
                v17 = *(uint64_u *)&g_14ab4e7f8 + ((*(uint32_u *)&g_14ab4e800 <= v16 ? 0xffffffff : (uint64_t)v16) << 1);
                v18 = *(uint16_u *)v17;
                if (v18 == 0xffff) {
                    v19 = 1;
                } else {
                    v19 = (uint16_t)(v18 + 1);
                }
                *(uint16_u *)v17 = v19;
                if (v11 != NULL) {
                    sub_140f18a80(v14, v19, v12);
                    sub_140f16580(&g_14ab4e7d0, v14, v14, 1);
                }
            }
            v1 = *(ptr_u *)&g_14ab4e7f0;
            v20 = v7 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
            v21 = ctz32(*(uint32_u *)(v1 + v4) & v20);
            if (v21 > 31) break;
            v6 = v21;
            v7 = v20;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v3 != v2 >> 5);
    return;
}
