#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a45a0.h"
#include "unsorted/1420e1de0.h"
#include "unsorted/1443fe710.h"
#include "unsorted/144d9a260.h"

struct class_146616f50 *class_146616f50::deleting_dtor(uint64_t a2)
{
    void *v1;

    this->vt = ((struct class_146616f50_vtbl *)((void *)&g_146616f50));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
