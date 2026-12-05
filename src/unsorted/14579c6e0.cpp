#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579c6e0.h"
#include "unsorted/1413c8dc0.h"
#include "unsorted/144d9a260.h"

struct class_146542890 *class_146542890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146542890::dtor()
{
    void *v1;

    this->vt = ((struct class_146542890_vtbl *)((void *)&g_146542890));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
