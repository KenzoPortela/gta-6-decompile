#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d08b30.h"
#include "unsorted/140006180.h"
#include "unsorted/1400ff250.h"
#include "unsorted/140323580.h"
#include "unsorted/140e04ea0.h"
#include "unsorted/141e719a0.h"

void *sub_142d08b30(struct s_142d08b30_0 *a1)
{
    uint32_t v1, v2, v6, v9, v11, v13;
    bool v3, v10, v15, v19;
    int32_t v4;
    struct s_142d08b30_32 *v5;
    uint64_t v7, v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e43138;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e43138;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e43138 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e42a88;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_149e43138);
                return (void *)v5;
            }
            v6 = a1->f0xb8_32;
            v7 = 0;
            do {
                v5 = *(ptr_u *)(g_149e42688 + v7);
                if (v5 == NULL) goto continue_b22;
                if ((uint8_t)VCALL(v5, 7)(v5, 0x6d9c9524)   != 0 && v5->f0x168_32 == v6) {
                    sub_140323580(&g_149e43138);
                    return (void *)v5;
                }
            continue_b22:
                v7 = v7 + 8;
            } while ((uint64_t)((int64_t)v4 << 3) != v7);
            v5 = NULL;
            sub_140323580(&g_149e43138);
            return (void *)v5;
        }
        v8 = v1;
        v9 = *(uint32_u *)&g_149e43138;
        v10 = v1 == v9;
        *(uint32_u *)&g_149e43138 = v10 ? v1 + 256 : v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e43140 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e43140;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = *(uint64_u *)&g_149e43140;
                } else {
                    v14 = *(uint64_u *)&g_149e43140;
                    v15 = v12 == v14;
                    *(uint64_u *)&g_149e43140 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e43140;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e43140, 1, &local_38) != 0) goto L_b17;
            }
            v18 = *(uint64_u *)&g_149e43140;
            v19 = v17 == v18;
            *(uint64_u *)&g_149e43140 = v19 ? v17 + -4294967296 : v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
