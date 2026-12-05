#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438b7df0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14050cb50.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14195e9f0.h"
#include "unsorted/145b53f40.h"

struct class_146519440 *class_146519440::vf4()
{
    struct s_1438b7df0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146519440 *v8;
    uint8_t v9, v11;
    struct s_140872980_1 *v10, *v12;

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
            v8 = ((struct class_146519440 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146519440 *)(v8))->ctor();
            *(uint32_u *)(((char *)((void *)v8)) + 668) = this->f0x29c_32;
            *(uint8_t *)(((char *)((void *)v8)) + 540) = this->f0x21c_8;
            v9 = this->f0x380_8;
            v10 = (struct s_140872980_1 *)this->f0x210_64;
            if (v9 != 1) {
                sub_140872980(((char *)((void *)v8)) + 528, v10);
                v11 = this->f0x380_8;
            } else if (v10 == NULL) {
                v11 = v9;
            } else {
                v12 = (struct s_140872980_1 *)sub_145b53f40(v10);
                sub_140872980(((char *)((void *)v8)) + 528, v12);
                v11 = this->f0x380_8;
            }
            *(uint8_t *)(((char *)((void *)v8)) + 896) = v11;
            *(uint8_t *)(((char *)((void *)v8)) + 897) = this->f0x381_8;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
