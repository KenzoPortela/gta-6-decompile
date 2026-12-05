#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c3f50.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1404304a0.h"
#include "unsorted/140787e30.h"
#include "unsorted/14407c850.h"
#include "unsorted/145f02b00.h"

uint64_t sub_1453c3f50(struct s_1453c3f50_0 *a1, struct s_1453c3f50_1 *a2)
{
    uint32_t v1, v3, v10, v11, v16;
    struct s_1453c3f50_32 *v2;
    int32_t v4;
    void *v5, *v15;
    int64_t v6;
    struct s_1453c3f50_33 *v7;
    uint64_t v8, v9, v12, v14;
    uint16_t v13;

    v1 = 0;
    do {
        v2 = (struct s_1453c3f50_32 *)sub_1407888e0(v1);
        if ((uint8_t)(uint64_t)v2 == 0) goto L_b3;
        v3 = a1->f0x8_32;
        if (v3 == 0) goto L_b3;
        v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v1 % v3) << 3));
        for (; v2 != NULL; v2 = v2->f0x20_64) {
            if (v1 != v2->f0x0_32) continue;
            if (v2->f0x18_32 == 0) break;
            v4 = v2->f0x10_32;
            if (v4 >= 1) {
                v5 = (void *)v2->f0x8_64;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + (v6 << 3));
                    if (v7 == NULL) goto continue_1453c3fcd;
                    v8 = 0;
                    for (;;) {
                        v9 = strlen(v7->f0x8_64);
                        v7 = (struct s_1453c3f50_33 *)v7->f0x10_64;
                        v10 = v8 + v9 + 1;
                        if (v7 != NULL) {
                            v8 = v10;
                            continue;
                        }
                        v2 = (struct s_1453c3f50_32 *)(uint64_t)(int32_t)v6;
                        do {
                            v6 = (uint64_t)v2 + 1;
                            if (v6 < v4) goto continue_1453c4067;
                            if (v10 == -1) goto L_b3;
                            v11 = v10;
                            goto L_b15;
                        continue_1453c4067:
                            v7 = *(ptr_u *)(v5 + ((uint64_t)v2 << 3) + 8);
                            v2 = (struct s_1453c3f50_32 *)(uint64_t)v6;
                        } while (v7 == NULL);
                        v8 = v10;
                    }
                continue_1453c3fcd:
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v11 = 0;
        L_b15:
            v12 = sub_14407fd40(v1);
            v13 = a2->f0x8_16;
            if (v13 != a2->f0xa_16) {
                v14 = v13;
            } else {
                sub_145f02b00(a2, (uint64_t)v13 + 16, v13);
                v14 = a2->f0x8_16;
            }
            v15 = (void *)a2->f0x0_64;
            v16 = (v11 & 0xfffffff0) + 16;
            a2->f0x8_16 = v14 + 1;
            *(uint32_u *)(v15 + ((uint64_t)(uint16_t)v14 << 3)) = v12;
            *(uint32_u *)(v15 + ((uint64_t)(uint16_t)v14 << 3) + 4) = v16;
            a2->f0x10_32 = a2->f0x10_32 + v16;
            v2 = (struct s_1453c3f50_32 *)sub_1404305a0(v1);
            if ((uint8_t)(uint64_t)v2 != 0) break;
            a2->f0x14_32 = a2->f0x14_32 + v16;
            break;
        }
    L_b3:
        v1 = v1 + 1;
    } while (v1 != 31);
    return (uint64_t)v2;
}
