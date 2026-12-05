#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14519ef90.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/14519f040.h"

void sub_14519ef90(struct s_14519ef90_0 *a1)
{
    struct s_14519ef90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6, v7;
    struct s_14519ef90_33 *v5;

    v1 = (struct s_14519ef90_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b8;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b7;
            v6 = a1->f0xe0_64;
            v7 = *(uint64_u *)(v5->f0x0_64 + 56);
            if (v7 != (uint64_t)class_1465d2220__vf7) {
                ((fn_t)v7)(v5, a1, v6); return;
            }
            class_1465d2220__vf7((struct class_1465d2220 *)v5, a1, v6); return;
        continue_b7:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b8:
        v1 = (struct s_14519ef90_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}
