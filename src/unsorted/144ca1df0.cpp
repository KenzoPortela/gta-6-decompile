#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1df0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/14195c250.h"
#include "unsorted/1419a1760.h"
#include "unsorted/144616e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145813bd0.h"

void sub_144ca1df0(void)
{
    struct class_146719fd0 *v1;

    v1 = (struct class_146719fd0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146719fd0 *)(v1))->ctor();
    }
    return;
}

void sub_144ca1e20(uint64_t a1, struct class_146719fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719fd0 *)(a2))->ctor(); return;
}

struct class_146719fd0 *class_146719fd0::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146719fd0_vtbl *)((void *)&g_146719fd0));
    ((struct class_146641930 *)((struct class_146641930 *)((uint64_t)this + 48)))->ctor();
    this->f0x60_32 = 0x3f000000;
    return this;
}

struct class_146719fd0 *class_146719fd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146719fd0_vtbl *)((void *)&g_146719fd0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 48)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
