#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145798700.h"
#include "unsorted/1413db550.h"
#include "unsorted/141d40070.h"
#include "unsorted/144d9a260.h"

void class_146647100::dtor()
{
    void *v1, *v3;
    uint64_t v2;

    this->vt = ((struct class_146647100_vtbl *)((void *)&g_146647100));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x128_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x130_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}
