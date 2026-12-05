#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429288b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14190fa50.h"
#include "unsorted/14190fb40.h"
#include "unsorted/1429280e0.h"
#include "unsorted/144d9a260.h"

void sub_1429288b0(void)
{
    struct class_146301700 *v1;

    v1 = (struct class_146301700 *)sub_144d9c160(152);
    if (v1 != NULL) {
        ((struct class_146301700 *)(v1))->ctor();
    }
    return;
}

void sub_1429288e0(uint64_t a1, struct class_146301700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146301700 *)(a2))->ctor(); return;
}

struct class_146301700 *class_146301700::ctor()
{
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->ctor();
    this->vt = ((struct class_146301700_vtbl *)((void *)&g_146301700));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)), 0, 0);
    this->f0x90_16 = 0;
    this->f0x92_8 = 0;
    return this;
}

int8_t class_146301700__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5c429249) | (a2 == 0x9c58a181);
}

void *class_146301700__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9c58a181;
    return a2;
}

struct class_146301700 *class_146301700::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_146301700__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146948fa0));
}

void class_146301700::dtor()
{
    this->vt = ((struct class_146301700_vtbl *)((void *)&g_146301700));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    ((struct class_1463016d0 *)((struct class_1463016d0 *)this))->dtor(); return;
}
