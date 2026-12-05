#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417374a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140882080.h"
#include "unsorted/140886720.h"
#include "unsorted/141737670.h"
#include "unsorted/143020a00.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145b2b9d0.h"

void sub_1417374a0(struct s_1417374a0_0 *a1, struct s_1417374a0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9;
    uint64_t v6, v7, v8, v11;
    struct s_1417374a0_32 *v10;
    struct s_143024d70_1 *v13;

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = a2->f0x7d0_32;
    v2 = (void *)a2->f0x7d8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 7184;
    v7 = (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf) * 448;
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = v2 + v8;
            v10 = (struct s_1417374a0_32 *)sub_141737670(*(uint32_u *)(v9 + 36), *(uint64_u *)(v9 + 40));
            if (v10 != NULL) {
                v11 = sub_144f3a220(v10->f0x100_32);
                if ((uint8_t)sub_143022410(a1->f0x7d0_32, a1->f0x7d8_64, v10, v11) == 0) {
                    sub_143025110(a1, v10);
                }
            }
            if (v4 == v3) {
                v12 = v3;
            } else {
                v12 = v4 + 1;
                for (;;) {
                    if (v12 >= v3) {
                        if (v12 == v3) {
                            v12 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf)))) break;
                    v12 = v12 + 1;
                }
            }
            v8 = (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf) * 448 + 16;
            if (v8 == v6 + 16) break;
            v4 = v12;
        }
    }
    v13 = (struct s_143024d70_1 *)sub_140882080((void *)a2 + 48);
    if (v13 != NULL) {
        if ((uint8_t)sub_145b2b9d0(a1->f0x34_32, a1->f0x38_64, v13) == 0) {
            sub_143024d70(a1, v13); return;
        }
    }
    return;
}
