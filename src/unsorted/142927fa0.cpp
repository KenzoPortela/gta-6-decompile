#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142927fa0.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14190fa50.h"
#include "unsorted/14190fb40.h"
#include "unsorted/1429280e0.h"
#include "unsorted/144d9a260.h"

void sub_142927fa0(void)
{
    struct class_146301850 *v1;

    v1 = (struct class_146301850 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_146301850 *)(v1))->ctor();
    }
    return;
}

void sub_142927fd0(uint64_t a1, struct class_146301850 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146301850 *)(a2))->ctor(); return;
}

struct class_146301850 *class_146301850::ctor()
{
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->ctor();
    this->vt = ((struct class_146301850_vtbl *)((void *)&g_146301850));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)), 0, 0);
    return this;
}

int8_t class_146301850__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5c429249) | (a2 == 0x177ce477);
}

void *class_146301850__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x177ce477;
    return a2;
}

void *sub_142928050(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5c429249;
    return a2;
}

struct class_146301850 *class_146301850::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146301850__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146949788));
}

void class_146301850::dtor()
{
    this->vt = ((struct class_146301850_vtbl *)((void *)&g_146301850));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->dtor(); return;
}
