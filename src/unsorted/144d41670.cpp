#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d41670.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/144d41550.h"
#include "unsorted/144d41620.h"

struct class_146740a10 *class_146740a10::vf2(uint64_t a2)
{
    struct s_144d41670_32 *v1;
    uint32_t v2;
    void *v3;

    this->vt = ((struct class_146740a10_vtbl *)((void *)&g_146740a10));
    v1 = (struct s_144d41670_32 *)this->f0x60_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor_2();
    if ((uint32_t)a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, this);
    }
    return this;
}
