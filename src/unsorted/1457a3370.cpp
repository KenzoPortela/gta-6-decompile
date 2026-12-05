#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3370.h"
#include "unsorted/142c1ed90.h"
#include "unsorted/144d9a260.h"

void class_14634a508::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14634a508_vtbl *)((void *)&g_14634a508));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
