#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145798840.h"
#include "unsorted/142c1ecb0.h"
#include "unsorted/144d9a260.h"

struct class_14634a4c8 *class_14634a4c8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14634a4c8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14634a4c8_vtbl *)((void *)&g_14634a4c8));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
