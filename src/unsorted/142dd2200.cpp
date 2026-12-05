#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dd2200.h"
#include "unsorted/1418fa220.h"
#include "unsorted/144d9a260.h"

struct class_146380160 *class_146380160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146380100::vf3()
{
    return this->f0x13_8;
}

void class_146380160::dtor()
{
    void *v1;

    this->vt = ((struct class_146380160_vtbl *)((void *)&g_146380160));
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
