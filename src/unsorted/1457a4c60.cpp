#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a4c60.h"
#include "unsorted/1416ab160.h"
#include "unsorted/142ae9e60.h"
#include "unsorted/144d9a260.h"

struct class_14632bb10 *class_14632bb10::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14632bb10_vtbl *)((void *)&g_14632bb10));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
