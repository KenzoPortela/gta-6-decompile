#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7b080.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1400feec0.h"
#include "unsorted/14034b9a0.h"
#include "unsorted/1413fff60.h"
#include "unsorted/141ca1fd0.h"
#include "unsorted/143d58430.h"
#include "unsorted/144efd170.h"
#include "unsorted/14531da30.h"

void sub_144c7b080(struct s_144c7b080_0 *a1)
{
    uint32_t v1, v3, v4, v9, v10, v12;
    struct s_144c7b080_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_144c7b080_33 *v8;
    struct s_144c7b080_34 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)sub_14034b9a0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = 0;
    do {
        if (*(uint8_t *)(((char *)(v6)) + 96 + v7 * 112 + 51) != 1) goto continue_b16;
        v8 = (struct s_144c7b080_33 *)sub_143d58430(v6, (uint32_t)v7);
        if (v8 == NULL) goto continue_b16;
        v9 = v8->f0x2c_32;
        if (v9 == 0) goto continue_b16;
        v10 = 0;
        do {
            v11 = (struct s_144c7b080_34 *)sub_1400aea10(v8->f0x2c_32, ((void *)(v8->f0x30_64)), v10);
            if (v11 == NULL) goto continue_b15;
            if ((uint8_t)sub_144efd170(v11->f0x9c_32) != 0) goto continue_b15;
            if (a1->f0x0_8 != 1) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v11))->class_14633e180__vf40_off1(0, 0, 0);
            } else {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v11))->class_14633e180__vf41_off1(1, 0, 1);
                sub_14531dd40(v11, 1, 0, 0);
            }
        continue_b15:
            v12 = v10 + 1;
            v10 = v12;
        } while (v9 != v10);
    continue_b16:
        v7 = v7 + 1;
    } while (v7 != 8);
    return;
}
