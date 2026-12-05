#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e571b0.h"
#include "unsorted/1413db550.h"
#include "unsorted/142e571a0.h"
#include "unsorted/144d9a260.h"

struct class_1465121b0 *class_1465121b0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1465121b0_vtbl *)((void *)&g_1465121b0));
    this->f0x28_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
