#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe4080.h"
#include "unsorted/140066af0.h"
#include "unsorted/14139f9a0.h"
#include "unsorted/14139fc80.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void class_146393810::dtor()
{
    void *v1, *v6;
    struct s_141fe4080_32 *v2;
    uint16_t v3, v5;
    uint64_t v4, v7, v8;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_146393810_vtbl *)((void *)&g_146393810));
    if (this->f0x20_64 != 0) {
        v2 = (struct s_141fe4080_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
        if (v2 != NULL) {
            v3 = this->f0x18_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(this->f0x10_64 + (v4 << 2)), this->f0x20_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    this->f0x18_16 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 40)), 0);
    this->f0x48_16 = 0;
    this->f0x38_8 = 1;
    this->f0x58_64 = 0;
    v5 = this->f0x4a_16;
    if (v5 == 0) {
        ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)v1))->dtor(); return;
    }
    v6 = (void *)this->f0x40_64;
    v7 = 0;
    do {
        v8 = *(uint64_u *)(((char *)(v6)) + v7 + 176);
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v6 + 31 + v7) & 0xfffffffffffffff0);
        }
        v7 = v7 + 192;
    } while ((uint64_t)((uint32_t)v5 << 6) * 3 != v7);
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)v1))->dtor(); return;
}
