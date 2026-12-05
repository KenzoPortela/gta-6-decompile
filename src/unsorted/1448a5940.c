#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448a5940.h"
#include "unsorted/14002d460.h"
#include "unsorted/14037bd30.h"

void sub_1448a5940(void *a1, struct s_1448a5940_1 *a2)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3, v6, v8, v11;
    struct s_1448a5940_32 *v4;
    int32_t v5, v10;
    struct s_1448a5940_33 *v7;
    struct s_1448a5940_34 *v9;
    void *v12;
    uint8_t local_458[40];

    if ((a2->f0x8_8 & 8) == 0) {
        VCALL(a1, 4)(a1);
    }
    *(ptr_u *)&local_458[32] = a2;
    v1 = 0;
    do {
        v2 = v1;
        v3 = (uint64_t)local_458 + (v2 << 3);
        v4 = *(ptr_u *)(v3 + 32);
        if ((v4->f0x8_8 & 8) == 0) {
            v5 = v4->f0x18_32;
            v6 = (uint64_t)(uint32_t)v5 & 0x7fffffff;
            if (v6 != 0) {
                v7 = (struct s_1448a5940_33 *)(v6 + *(uint64_u *)(v5 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
                if (v1 < 127) {
                    *(ptr_u *)(v3 + 40) = v7;
                    v1 = v1 + 1;
                    goto L_b18;
                }
                if ((v7->f0x8_8 & 8) == 0) {
                    sub_1448a5940(a1, v7);
                }
            }
        }
        for (;;) {
            v8 = (uint64_t)local_458 + (v2 << 3) + 32;
            v9 = *(ptr_u *)v8;
            v10 = v9->f0x1c_32;
            v11 = (uint64_t)(uint32_t)v10 & 0x7fffffff;
            if (v11 == 0) {
                v7 = NULL;
            } else if (v10 < 0) {
                v7 = (struct s_1448a5940_33 *)(v11 + *(uint64_u *)&g_149fe64f0);
            } else {
                v7 = (struct s_1448a5940_33 *)(v11 + *(uint64_u *)&g_149fe5f78);
            }
            v12 = *(ptr_u *)a1;
            ((fn_t)*(uint64_u *)(v12 + ((uint32_t)v9->f0x8_16 & 8) + 40))(a1, v9, v12);
            if (v7 != NULL) break;
            if (v2 <= 0) {
                return;
            }
            v2 = v2 - 1;
        }
        *(ptr_u *)v8 = v7;
        v1 = v2;
    L_b18:
        if ((v7->f0x8_8 & 8) == 0) {
            VCALL(a1, 4)(a1, v7);
        }
    } while ((int32_t)v1 > -1);
    return;
}
