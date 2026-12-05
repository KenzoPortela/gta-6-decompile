#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494f5f0.h"
#include "unsorted/1416239e0.h"
#include "unsorted/141911c00.h"
#include "unsorted/144d9a260.h"

struct class_1466a18f0 *class_1466a18f0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1466a18f0_vtbl *)((void *)&g_1466a18f0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
