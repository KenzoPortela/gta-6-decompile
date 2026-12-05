#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d4520.h"
#include "unsorted/140032130.h"
#include "unsorted/14005c400.h"
#include "unsorted/1400715f0.h"

void sub_1455d4520(struct s_1455d4520_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v7, v8, v9, v10, v11;
    void *v2;
    struct s_1455d4520_32 *v3;
    struct s_1455d4520_33 *v4;
    uint8_t v5, v6;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (void *)a1 + (v1 << 3);
        v3 = *(ptr_u *)(v2 + 0x15d10);
        v4 = *(ptr_u *)(v2 + 0x15d20);
        v5 = v3->f0xa_8 + 1;
        v3->f0xa_8 = v5;
        *(ptr_u *)((void *)v3 + ((uint64_t)v5 << 3) + 8) = v4;
        v4->f0x8_16 = v4->f0x8_16 + 1;
        v6 = v3->f0xa_8;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = v6;
            for (;;) {
                v7 = v8 - 1;
                if (((*(uint64_u *)((void *)v3 + (v8 << 3) + 8) != (uint64_t)v4) & (v8 != 1)) != 0) {
                    v8 = v7;
                } else {
                    break;
                }
            }
        }
        v9 = (uint64_t)v3 + ((uint64_t)(uint32_t)v7 << 3) + 16;
        *(uint64_u *)v9 = *(uint64_u *)v9 + a4;
        v10 = v1 + 1;
        v11 = (uint64_t)v3 + ((uint64_t)*(uint8_t *)((void *)a1 + v1 + 0x15d18) << 3) + 64;
        *(ptr_u *)v11 = a2 + *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)v11 << 2));
        if (v10 >= a1->f0x4_32) break;
        v1 = v10;
    }
    return;
}
