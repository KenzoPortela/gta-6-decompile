#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca5b60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_144ca5b60(void)
{
    struct class_14671cfb8 *v1;

    v1 = (struct class_14671cfb8 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671cfb8 *)(v1))->ctor();
    }
    return;
}

void sub_144ca5b90(uint64_t a1, struct class_14671cfb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cfb8 *)(a2))->ctor(); return;
}

struct class_14671cfb8 *class_14671cfb8::ctor()
{
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671cfb8_vtbl *)((void *)&g_14671cfb8));
    this->f0x18_64 = 0x100000000;
    return this;
}
