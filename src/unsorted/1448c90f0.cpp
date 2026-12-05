#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c90f0.h"
#include "unsorted/1448c8db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b00d90.h"

void sub_1448c90f0(void)
{
    struct class_14668ffa0 *v1;

    v1 = (struct class_14668ffa0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14668ffa0 *)(v1))->ctor();
    }
    return;
}

void sub_1448c9120(uint64_t a1, struct class_14668ffa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668ffa0 *)(a2))->ctor(); return;
}

struct class_14668ffa0 *class_14668ffa0::ctor()
{
    ((struct class_14668ff70 *)((struct class_14668ff70 *)this))->ctor();
    this->vt = ((struct class_14668ffa0_vtbl *)((void *)&g_14668ffa0));
    this->f0x68_8 = 0;
    this->f0x6c_32 = 0xbf800000;
    return this;
}
