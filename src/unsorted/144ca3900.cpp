#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca3900.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144ca3690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459158a0.h"

void sub_144ca3900(void)
{
    struct class_14671d5e0 *v1;

    v1 = (struct class_14671d5e0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14671d5e0 *)(v1))->ctor();
    }
    return;
}

void sub_144ca3930(uint64_t a1, struct class_14671d5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d5e0 *)(a2))->ctor(); return;
}

struct class_14671d5e0 *class_14671d5e0::ctor()
{
    ((struct class_14671d490 *)((struct class_14671d490 *)this))->ctor();
    this->vt = ((struct class_14671d5e0_vtbl *)((void *)&g_14671d5e0));
    this->f0x30_8 = 0;
    this->f0x38_64 = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    return this;
}

struct class_14671d5e0 *class_14671d5e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d5e0_vtbl *)((void *)&g_14671d5e0));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
