#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457993c0.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/1413db550.h"
#include "unsorted/1416ab230.h"
#include "unsorted/141cbba10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9180.h"

struct class_1466418d0 *class_1466418d0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466418d0_vtbl *)((void *)&g_1466418d0));
    this->f0x68_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x70_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457a9180(((void *)(this->f0x50_64)));
    sub_1457a9180(((void *)(this->f0x38_64)));
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
