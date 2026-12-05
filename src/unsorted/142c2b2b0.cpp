#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c2b2b0.h"
#include "unsorted/140070440.h"
#include "unsorted/142c2b270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

struct class_146342fb0 *class_146342fb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146342fb0::vf4(struct s_1400704c0_1 *a2)
{
    sub_14519fae0(((struct class_146600350 *)(this->f0x8_64)), a2); return;
}

void class_146342fb0::dtor()
{
    void *v1;

    this->vt = ((struct class_146342fb0_vtbl *)((void *)&g_146342fb0));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
