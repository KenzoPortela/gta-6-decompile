#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca4040.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144ca3690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459158a0.h"

void sub_144ca4040(void)
{
    struct class_14671d550 *v1;

    v1 = (struct class_14671d550 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14671d550 *)(v1))->ctor();
    }
    return;
}

void sub_144ca4070(uint64_t a1, struct class_14671d550 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d550 *)(a2))->ctor(); return;
}

struct class_14671d550 *class_14671d550::ctor()
{
    ((struct class_14671d490 *)((struct class_14671d490 *)this))->ctor();
    this->vt = ((struct class_14671d550_vtbl *)((void *)&g_14671d550));
    this->f0x30_64 = (uint64_t)&g_146720420;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return this;
}

struct class_14671d550 *class_14671d550::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d550_vtbl *)((void *)&g_14671d550));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
