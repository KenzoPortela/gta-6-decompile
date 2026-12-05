#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14486ebe0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140006180.h"
#include "unsorted/14021f800.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140323580.h"

int32_t sub_14486ebe0(struct s_14486ebe0_0 *a1)
{
    uint64_t rdi;
    int8_t v1;
    uint64_t v2, v8, v12;
    uint32_t v3, v4, v7, v11, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v6;
    struct s_14486ebe0_32 *v9;
    struct s_14486ebe0_33 *v10;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    v1 = a1->f0x60_8;
    if (v1 < 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_149e74ba0;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = *(uint32_u *)&g_149e74ba0;
                v5 = v3 == v4;
                *(uint32_u *)&g_149e74ba0 = v5 ? v3 + 1 : v4;
                if (v3 != v4) {
                    v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                    continue;
                }
                v6 = (void *)&g_149e72938;
                v7 = 0;
                v8 = 0;
                v2 = 0;
                do {
                    v9 = *(ptr_u *)v6;
                    if (v9 == NULL) goto continue_b24;
                    v10 = (struct s_14486ebe0_33 *)v9->f0x40_64;
                    if (v10 != NULL && v10->f0xf0_64 == (uint64_t)a1) {
                        v11 = v7 + 1;
                        if (v11 >= (uint32_t)(int8_t)a1->f0x60_8) break;
                        v7 = v11;
                    }
                continue_b24:
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v8 > 126);
                    v6 = v6 + 64;
                    v8 = v8 + 1;
                } while (v8 != 128);
                sub_140323580(&g_149e74ba0);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v12 = v3;
            v13 = *(uint32_u *)&g_149e74ba0;
            v14 = v3 == v13;
            *(uint32_u *)&g_149e74ba0 = v14 ? v3 + 256 : v13;
            if (v3 != v13) {
                v3 = v14 ? v12 : (uint64_t)v13;
                continue;
            }
            v15 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
            v16 = *(uint64_u *)&g_149e74ba8;
            v17 = v15;
            while (v17 != 0) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_149e74ba8;
                } else {
                    v18 = *(uint64_u *)&g_149e74ba8;
                    v19 = v16 == v18;
                    *(uint64_u *)&g_149e74ba8 = v19 ? v16 + -4294967296 : v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b19;
                    v16 = v20;
                }
                v17 = v17 - 1;
            }
            v21 = *(uint64_u *)&g_149e74ba8;
            do {
                local_38 = v21;
                for (; v21 <= 4294967295; v21 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_38) != 0) goto L_b19;
                }
                v22 = *(uint64_u *)&g_149e74ba8;
                v23 = v21 == v22;
                *(uint64_u *)&g_149e74ba8 = v23 ? v21 + -4294967296 : v22;
                v21 = v23 ? v21 : v22;
            } while (local_38 != (uint64_t)v21);
        L_b19:
            v3 = v12;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
