#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144395c60.h"
#include "unsorted/140005570.h"
#include "unsorted/1407b2b00.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"

void sub_144395c60(uint64_t a1, struct s_144395c70_0 *a2)
{
    sub_144395c70(a2); return;
}

void sub_144395c70(struct s_144395c70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v13;
    void *v2;
    uint64_t v6, v7, v8, v12, v14;
    struct s_144395c70_32 *v9;
    struct s_1407b3230_0 *v10;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    local_48 = (uint64_t)a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                v10 = (struct s_1407b3230_0 *)v9->f0x10_64;
                v11 = v9->f0xc_32;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 << 6;
                    do {
                        sub_1407b3230(v10);
                        v10 = (void *)v10 + 64;
                        v12 = v12 - 64;
                    } while (v12 != 0);
                    v10 = (struct s_1407b3230_0 *)v9->f0x10_64;
                }
                v9->f0xc_32 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                sub_144d9c130(v9);
            }
            if (v4 == v3) {
                v13 = v3;
                goto continue_b24;
            }
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (v13 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto continue_b24;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b24:
            v8 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4) + 16;
            v4 = v13;
        } while (v8 != v6 + 16);
    }
    sub_140cb9ac0(a1);
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = 0;
    return;
}
