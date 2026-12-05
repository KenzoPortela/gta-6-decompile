#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caa890.h"
#include "unsorted/1419181c0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/143152ea0.h"
#include "unsorted/144d9a260.h"

void sub_144caa890(void)
{
    struct class_14671aa00 *v1;

    v1 = (struct class_14671aa00 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14671aa00 *)(v1))->ctor();
    }
    return;
}

void sub_144caa8c0(uint64_t a1, struct class_14671aa00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671aa00 *)(a2))->ctor(); return;
}

struct class_14671aa00 *class_14671aa00::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671aa00_vtbl *)((void *)&g_14671aa00));
    this->f0x10_64 = (uint64_t)&g_146720420;
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_14671aa00 *class_14671aa00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671aa00_vtbl *)((void *)&g_14671aa00));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
