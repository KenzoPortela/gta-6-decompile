#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443d51d0.h"
#include "unsorted/1400175e0.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1443cb690.h"
#include "unsorted/14544b420.h"

void class_1465f9ee0::vf26(struct s_1402232b0_2 *a2)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v8;
    uint32_t v5, v6, v7;
    uint64_t v9;

    v1 = this->f0x1d0_32;
    if (v1 < 1) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf26(a2); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 468) >> ((uint32_t)v2 & 0x1f)) & 1) goto continue_b9;
        v4 = ((char *)((void *)this)) + (v2 << 3);
        v5 = *(uint32_u *)(((char *)(v4)) + 420);
        v6 = *(uint32_u *)(((char *)(v4)) + 416);
        v7 = a2->f0x44_32;
        if (v7 != 0) {
            v8 = ((char *)((void *)a2)) + 72;
            v9 = (uint64_t)v7 << 3;
            do {
                if (*(uint32_u *)v8 == v6) {
                    *(uint32_u *)(((char *)(v8)) + 4) = v5;
                    goto continue_b9;
                }
                v8 = ((char *)(v8)) + 8;
                v9 = v9 - 8;
            } while (v9 != 0);
        }
        sub_14544b920(a2, v6, v5, 1);
        v3 = this->f0x1d0_32;
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf26(a2); return;
}
