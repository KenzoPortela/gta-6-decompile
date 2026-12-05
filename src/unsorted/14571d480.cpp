#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571d480.h"
#include "unsorted/140093420.h"
#include "unsorted/141ba1440.h"

void class_1465b5218::vf1()
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x34_32;
    this->f0x34_32 = v1 == 0 ? 1 : v1;
    if (-v1 == 0) {
        v2 = (void *)this->f0x10_64;
        if (v2 != NULL) {
            this->vt->vf0_deleting_dtor(this, 0);
            sub_140093420(v2, ((uint64_t)(this))); return;
        }
    }
    return;
}
