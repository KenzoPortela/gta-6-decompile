#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449486e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140057650.h"
#include "unsorted/1449486a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1466a2150::vf1()
{
    struct class_1466a2170 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct class_1466a2170 *)sub_144f97130(32);
    if (v1 != NULL) {
        v2 = this->f0x10_32;
        v3 = this->f0x14_32;
        v4 = this->f0x18_8;
        v1->vt = ((struct class_1466a2170_vtbl *)((void *)&g_1466a2170));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0xbf800000;
        v1->f0x1c_32 = v3;
        if (v4 == 1) {
            v1->f0x8_32 = v2;
            v1->f0xc_32 = v2;
            v1->f0x18_32 = 0;
        }
    }
    return;
}

struct class_14659e650 *class_1466a2150__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6030));
}

struct class_1466a2170 *class_1466a2170::deleting_dtor(uint64_t a2)
{
    struct s_144948750_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466a2170_vtbl *)((void *)&g_1466a2170));
    v1 = (struct s_144948750_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
