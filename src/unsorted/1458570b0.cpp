#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458570b0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/144d9a260.h"

struct class_14667e460 *class_14667e460::deleting_dtor(uint32_t a2)
{
    ((struct class_14667e500 *)((struct class_14667e500 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14667e500::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667e500_vtbl *)((void *)&g_14667e500));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
