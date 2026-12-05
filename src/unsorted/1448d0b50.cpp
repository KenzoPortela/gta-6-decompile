#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d0b50.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448d0b50(void)
{
    struct class_14668dfb0 *v1;

    v1 = (struct class_14668dfb0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14668dfb0 *)(v1))->ctor();
    }
    return;
}

void sub_1448d0b80(uint64_t a1, struct class_14668dfb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668dfb0 *)(a2))->ctor(); return;
}

struct class_14668dfb0 *class_14668dfb0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668dfb0_vtbl *)((void *)&g_14668dfb0));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0;
    return this;
}

struct class_14668dfb0 *class_14668dfb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668dfb0_vtbl *)((void *)&g_14668dfb0));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
