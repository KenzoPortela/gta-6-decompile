#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145585a50.h"
#include "unsorted/140007b80.h"
#include "unsorted/140a88df0.h"
#include "unsorted/140f16580.h"
#include "unsorted/1416d4220.h"
#include "unsorted/141b5d950.h"
#include "unsorted/141e811b0.h"

void sub_145585a50(struct s_145585a50_0 *a1)
{
    void *v1, *v9, *v12, *v15;
    uint32_t v2, v5, v6, v7, v8, v10, v11, v13, v17, v21, v22;
    uint64_t v3, v4, v14, v16, v18;
    uint16_t v19, v20;
    uint32_t local_4c;

    v1 = *(ptr_u *)&g_14ab4e870;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab4e880 + 31;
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
            v8 = rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
            v9 = v1 + v4;
            v10 = *(uint32_u *)v9;
            v11 = v6 & 0x1f;
            *(uint32_u *)v9 = v10 & ~shl32(1, v11);
            if (lshr32(v10, v11) & 1) {
                v12 = *(ptr_u *)&g_14ab4e860;
                local_4c = v8;
                v13 = (uint32_t)v3 << 5;
                v14 = a1->f0x8_64;
                v15 = v12 + (uint64_t)(v6 | v13) * 112;
                if (v14 != 0) {
                    v16 = a1->f0x0_64;
                    if (v16 == 0) {
                        ((fn_t)v14)(v15, v13, v14, v12);
                    } else {
                        ((fn_t)v14)(v16, v15, v14, v12);
                    }
                }
                v17 = ((int64_t)((uint64_t)v15 - *(uint64_u *)&g_14ab4e860) >> 4) * 7905747460161236407;
                v18 = *(uint64_u *)&g_14ab4e878 + ((*(uint32_u *)&g_14ab4e880 <= v17 ? 0xffffffff : (uint64_t)v17) << 1);
                v19 = *(uint16_u *)v18;
                if (v19 == 0xffff) {
                    v20 = 1;
                } else {
                    v20 = v19 + 1;
                }
                *(uint16_u *)v18 = v20;
                if (v12 != NULL) {
                    sub_140f16580(&g_14ab4e850, v15, v15, 1);
                }
            }
            v1 = *(ptr_u *)&g_14ab4e870;
            v21 = v7 & v8;
            v22 = ctz32(*(uint32_u *)(v1 + v4) & v21);
            if (v22 > 31) break;
            v6 = v22;
            v7 = v21;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v3 != v2 >> 5);
    return;
}
