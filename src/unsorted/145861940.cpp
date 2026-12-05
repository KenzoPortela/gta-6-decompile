#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145861940.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140c2e1d0.h"
#include "unsorted/140ea71a0.h"
#include "unsorted/144d9a260.h"

struct class_1465c0790 *class_1465c0790::vf0(uint32_t a2)
{
    this->sub_145861970();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465c0790::sub_145861970()
{
    struct class_1466482b0 *v1;

    v1 = (struct class_1466482b0 *)this->f0x78_64;
    v1->f0x10_64 = 0;
    v1->vt->vf0(v1, 1);
    sub_1458619a0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_1458619a0(struct s_1458619a0_0 *a1)
{
    struct s_1458619a0_32 *v1;
    uint32_t v2, v3;

    sub_140c2e1d0(a1);
    v1 = (struct s_1458619a0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1); return;
            }
        }
    }
    return;
}
