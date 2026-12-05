#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449a9170.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140d60310.h"
#include "unsorted/1418532d0.h"

struct class_1466beb80 *class_1466beb80::vf4()
{
    struct s_1449a9170_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v10;
    struct class_1466beb80 *v8;
    uint16_t v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1466beb80 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466beb80 *)(v8))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), ((struct class_146714220 *)(((char *)((void *)this)) + 952)));
            v9 = this->f0x2f0_16;
            v10 = ((char *)((void *)v8)) + 752;
            if (*(uint16_u *)v10 != v9) {
                *(uint16_u *)v10 = v9;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
