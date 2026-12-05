#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c4e10.h"
#include "unsorted/140057650.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1448bd080.h"
#include "unsorted/144ca9670.h"
#include "unsorted/144d9a260.h"

void sub_1448c4e10(void)
{
    struct class_1466911d0 *v1;

    v1 = (struct class_1466911d0 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1466911d0 *)(v1))->ctor();
    }
    return;
}

void sub_1448c4e40(uint64_t a1, struct class_1466911d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466911d0 *)(a2))->ctor(); return;
}

struct class_1466911d0 *class_1466911d0::ctor()
{
    ((struct class_14671b350 *)((struct class_14671b350 *)this))->ctor();
    this->vt = ((struct class_1466911d0_vtbl *)((void *)&g_1466911d0));
    this->f0x38_64 = 0;
    this->f0x40_16 = 0;
    return this;
}

struct class_1466911d0 *class_1466911d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1466911d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d932c8));
}

void class_1466911d0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466911d0_vtbl *)((void *)&g_1466911d0));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->vt = ((struct class_1466911d0_vtbl *)((void *)&g_14671b350));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8))); return;
}
