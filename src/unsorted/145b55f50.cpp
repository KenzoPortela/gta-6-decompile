#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b55f50.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/14030bd00.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145b34ae0.h"

struct class_1465c8830 *class_1465c8830::vf3(uint32_t a2)
{
    struct s_145b55f50_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465c8830::ctor_2()
{
    struct s_145b55fa0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465c8830_vtbl *)((void *)&g_1465c8830));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    v1 = (struct s_145b55fa0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
