#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454d6070.h"
#include "unsorted/140007b80.h"
#include "unsorted/1406f0740.h"
#include "unsorted/140f16580.h"
#include "unsorted/140f18ce0.h"
#include "unsorted/141837a40.h"

void sub_1454d6070(struct s_1454d6070_0 *a1)
{
    void *v1, *v8, *v11, *v14;
    uint32_t v2, v5, v6, v7, v9, v10, v13, v16, v20, v21;
    uint64_t v3, v4, v12, v15, v17;
    uint16_t v18, v19;

    v1 = *(ptr_u *)&g_14ab4e830;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab4e840 + 31;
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
                v11 = *(ptr_u *)&g_14ab4e820;
                v12 = a1->f0x8_64;
                v13 = (uint32_t)v3 << 5;
                v14 = v11 + (uint64_t)(v6 | v13) * 288;
                if (v12 != 0) {
                    v15 = a1->f0x0_64;
                    if (v15 == 0) {
                        ((fn_t)v12)(v14, v13);
                    } else {
                        ((fn_t)v12)(v15, v14);
                    }
                }
                v16 = ((int64_t)((uint64_t)v14 - *(uint64_u *)&g_14ab4e820) >> 5) * -8198552921648689607;
                v17 = *(uint64_u *)&g_14ab4e838 + ((*(uint32_u *)&g_14ab4e840 <= v16 ? 0xffffffff : (uint64_t)v16) << 1);
                v18 = *(uint16_u *)v17;
                if (v18 == 0xffff) {
                    v19 = 1;
                } else {
                    v19 = v18 + 1;
                }
                *(uint16_u *)v17 = v19;
                if (v11 != NULL) {
                    sub_140f16580(&g_14ab4e810, v14, v14, 1);
                }
            }
            v1 = *(ptr_u *)&g_14ab4e830;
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
