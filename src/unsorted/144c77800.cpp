#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c77800.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140311360.h"
#include "unsorted/140629aa0.h"
#include "unsorted/144c36620.h"
#include "unsorted/144c774f0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

void class_146710e90::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v6, *v8;
    struct s_144c77800_32 *v2;
    struct s_140629c60_0 *v3;
    uint32_t v4, v5, v7, v9;
    uint32_t local_24;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 13) == 0) {
        sub_140629c60(((struct s_140188290_0 *)(((char *)((void *)this)) + 152))); return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    if (local_20 == 0) {
        sub_140629c60(((struct s_140188290_0 *)(((char *)((void *)this)) + 152))); return;
    }
    v2 = (struct s_144c77800_32 *)this->f0xa0_64;
    v3 = ((struct s_140188290_0 *)(((char *)((void *)this)) + 152));
    if (v2->f0x10_8 == 0) {
        sub_140311360(&local_24, v2->f0x8_32);
        v4 = local_24;
        v5 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v4 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v5 != -1) {
            v6 = *(ptr_u *)&g_14ab3ce78;
            v7 = v5;
            for (;;) {
                v8 = ((char *)(v6)) + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v4) break;
                v9 = *(uint32_u *)(((char *)(v8)) + 8);
                if (v9 == -1) goto L_b12;
                v7 = v9;
            }
            if ((~*(uint32_u *)(((char *)(v8)) + 4) & 0x3fffff) != 0) {
                sub_140629c60(v3);
                return;
            }
        }
    }
L_b12:
    if (sub_144c36990(v2, __noarg, __noarg, __noarg) == 0) {
        sub_140629c60(v3); return;
    }
    return;
}
