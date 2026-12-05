#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143178850.h"
#include "unsorted/140057650.h"
#include "unsorted/1412d13f0.h"
#include "unsorted/1412fce20.h"
#include "unsorted/141a335e0.h"
#include "unsorted/14316bec0.h"
#include "unsorted/1431787e0.h"
#include "unsorted/144f97130.h"

void class_146693700__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf580 *v1;

    v1 = (struct class_1463cf580 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463cf580 *)(v1))->ctor(a2, a3);
    }
    return;
}

struct class_146693700 *class_146693700::vf2()
{
    struct class_146693700 *v1, *v2;

    v1 = (struct class_146693700 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_146693700_vtbl *)((void *)&g_146693700));
        v1->f0x8_32 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_14659e650 *class_146693700__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d9eb28));
}

struct class_1463cf580 *class_1463cf580::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf580_vtbl *)((void *)&g_1463cf580));
    this->f0x20_8 = this->f0x20_8 & 0xfe;
    return this;
}
