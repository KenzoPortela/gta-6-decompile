#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453d5bf0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140300240.h"
#include "unsorted/1407ca390.h"

void sub_1453d5bf0(struct s_1407ca390_0 *a1, struct s_1453d5bf0_1 *a2, uint8_t a3)
{
    struct s_1453d5bf0_32 *v1;
    struct s_1453d5bf0_33 *v2, *v9;
    uint32_t v3, v4, v8, v15, v16, v17;
    void *v5, *v6, *v11, *v12;
    uint64_t v7, v13, v14;
    int32_t v10;

    v1 = *(ptr_u *)&g_14ab83eb8;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = a2->f0x0_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(v5 + v7);
                    v9 = v6 + v8;
                    if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v3) break;
                    v7 = v7 + 4;
                    if ((uint64_t)v4 << 2 == v7) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            } else {
                v10 = v1->f0x14_32 - 1;
                if (v10 < 0) {
                    v2 = NULL;
                    goto L_b20;
                }
                v11 = (void *)v1->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
                    v9 = v12 + v16;
                    v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == v3) break;
                    if (v17 > v3) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) {
                        v2 = NULL;
                        goto L_b20;
                    }
                }
            }
            if (v9 == NULL) {
                v2 = NULL;
            } else {
                v2 = v9->f0x19_8 != 0 ? v9 : NULL;
            }
        }
    }
L_b20:
    sub_1407ca390(a1, a2, v2, a3, 0);
    return;
}
