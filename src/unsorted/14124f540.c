#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14124f540.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140126f60.h"
#include "unsorted/14086eb70.h"

void sub_14124f540(struct s_14124f540_0 *a1, struct class_1461da120 *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_14124f540_32 *v4;
    int64_t v8;
    uint32_t v9, v10, v11, v12;

    v1 = a1->f0x3d8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x3d0_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 == NULL) goto continue_14124f56d;
            for (;;) {
                sub_14086ec10(v4->f0x8_64, a2->f0x80_64, a2->f0x2f0_64);
                v4 = (struct s_14124f540_32 *)v4->f0x10_64;
                if (v4 != NULL) goto continue_b10;
                v5 = a1->f0x3d8_32;
                v6 = v3 + 1;
                if (v6 >= v5) goto continue_b10;
                v7 = (void *)a1->f0x3d0_64;
                v8 = (int64_t)v6 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v8 < v5) {
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v8 - 1;
            continue_b10:
                if (v4 == NULL) goto break_14124f5d2;
            }
        continue_14124f56d:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
break_14124f5d2:
    sub_14086eb70(*(uint64_u *)&g_14ab5cdf8, a2);
    a1->f0x370_64 = a1->f0x378_64;
    a1->f0x378_64 = a2->f0x2f0_64;
    a1->f0x390_64 = a1->f0x398_64;
    a1->f0x398_64 = a2->f0x80_64;
    v9 = a1->f0x5ec_32;
    if (v9 != 0) {
        v10 = a1->f0x5e8_32;
        v11 = a1->f0x5f0_32;
        if (*(uint64_u *)(a1->f0x5f8_64 + (uint64_t)(v11 - (v11 < v10 ? 0 : v10)) * 24) == a2->f0x2f8_64) {
            v12 = v11 + 1;
            a1->f0x5f0_32 = v12 - (v12 >= v10 ? v10 : 0);
            a1->f0x5ec_32 = v9 - 1;
        }
    }
    a1->f0x653_8 = 1;
    return;
}
