#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434673b0.h"
#include "unsorted/140001000.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

void class_146411930__ctor(struct class_146411930 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_146411930_vtbl *)((void *)&g_146411930));
        self->f0x8_64 = 0;
    }
    return;
}

void sub_1434673d0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148765410))); return;
}

struct class_146411930 *class_146411930::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_146411930_vtbl *)((void *)&g_146411930));
    v1 = (struct s_1450cb0e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 8);
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146411930::vf4(struct class_146411930 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_146411930_vtbl *)((void *)&g_146411930));
        v1 = (struct s_1450caf90_0 *)this->f0x8_64;
        a2->f0x8_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, ((char *)((void *)a2)) + 8); return;
        }
    }
    return;
}
