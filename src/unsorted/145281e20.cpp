#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145281e20.h"
#include "unsorted/14044bd70.h"
#include "unsorted/14044bda0.h"
#include "unsorted/14044be00.h"

void class_1461fcc80::vf2()
{
    uint64_t v1;

    this->f0xc8_8 = this->f0xc8_8 | 8;
    v1 = (uint64_t)this->vt->vf4;
    if (v1 != (uint64_t)sub_145281e90) {
        if (v1 != (uint64_t)class_1465f5c80__vf4) {
            if (v1 != (uint64_t)class_1465f5bf0__vf4) {
                ((fn_t)v1)(this);
            } else {
                ((void (*)(FD_ANYARGS))class_1465f5bf0__vf4)((struct class_1465f5bf0 *)this);
            }
        } else {
            ((void (*)(FD_ANYARGS))class_1465f5c80__vf4)((struct class_1465f5c80 *)this);
        }
    } else {
        sub_145281e90(this);
    }
    this->f0xc8_8 = this->f0xc8_8 & 0xf7;
    return;
}

void sub_145281e90(struct class_1461fcc80 *a1)
{
    ((void (*)(FD_ANYARGS))class_1461fcc80__vf4)(a1); return;
}
