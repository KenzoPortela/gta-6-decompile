#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ef170.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140203d10.h"
#include "unsorted/140638cb0.h"
#include "unsorted/140638db0.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1409620b0.h"
#include "unsorted/141985ee0.h"
#include "unsorted/141c2bca0.h"

void class_1463f0560::vf7(struct s_141985ee0_1 *a2)
{
    int32_t v1;
    struct s_140203db0_0 *v2;

    v1 = (uint32_t)sub_14074bdc0(this->f0x8_8, a2);
    if (v1 < 106) {
        if (v1 == 102) {
            this->f0xd8_8 = a2->f0x14_32 != 0;
            ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2); return;
        }
        if (v1 != 39) {
            ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2); return;
        }
        if ((uint8_t)sub_140638db0(this->f0x60_32, this->f0x64_32, 0) == 0) {
            ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2); return;
        }
        v2 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 200));
    } else {
        if (v1 == 106) {
            if ((uint8_t)sub_141c2bca0(a2->f0x10_32) != 0) {
                this->f0xd8_8 = a2->f0x14_8;
            }
            ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2); return;
        }
        if (v1 != 111) {
            ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2); return;
        }
        if ((uint8_t)sub_140638db0(this->f0x60_32, this->f0x64_32, 0) != 0) {
            ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2); return;
        }
        v2 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184));
    }
    sub_1409620b0(v2, 1);
    ((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2); return;
}
