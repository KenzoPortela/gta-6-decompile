#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a77d0.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/1413db550.h"
#include "unsorted/1446009b0.h"
#include "unsorted/144600ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_1466500b0 *class_1466500b0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466500b0_vtbl *)((void *)&g_1466500b0));
    this->f0x70_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x78_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146647460 *)((struct class_146647460 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
