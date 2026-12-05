#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143178120.h"
#include "unsorted/140057650.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1412fce20.h"
#include "unsorted/14316bec0.h"
#include "unsorted/1431780b0.h"
#include "unsorted/144f97130.h"

void class_1466931a0__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf5e0 *v1;

    v1 = (struct class_1463cf5e0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463cf5e0 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_1466931a0 *class_1466931a0::vf2()
{
    struct class_1466931a0 *v1, *v2;

    v1 = (struct class_1466931a0 *)sub_144f97130(8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v1->vt = ((struct class_1466931a0_vtbl *)((void *)&g_1466931a0));
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_1466931a0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d9e5e8));
}

struct class_1463cf5e0 *class_1463cf5e0::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf5e0_vtbl *)((void *)&g_1463cf5e0));
    this->f0x20_64 = 0x1ffff0001ffff;
    this->f0x28_32 = 0xffffffff;
    return this;
}
