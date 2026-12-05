#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433062c0.h"
#include "unsorted/1420131e0.h"
#include "unsorted/143304bd0.h"
#include "unsorted/143306290.h"
#include "unsorted/144d9a260.h"

struct class_1463f5150 *class_1463f5150::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463f5150_vtbl *)((void *)&g_1463f5150));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->vt = ((struct class_1463f5150_vtbl *)((void *)&g_1463f31c0));
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
