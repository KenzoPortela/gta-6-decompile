#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142223ae0.h"
#include "unsorted/140670e00.h"

void class_14630aa00::vf16()
{
    uint64_t rdx;
    uint64_t v1;
    void *v2, *v3;
    uint32_t local_14;

    v1 = this->vt->vf10__purecall(this, rdx);
    v2 = (void *)this->vt->vf13(this, v1, 0);
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 15)(v2)   != 0) {
            v3 = (void *)VCALL(v2, 5)(v2);
            VCALL(v3, 4)(v3, &local_14);
            this->vt->vf26(this, local_14);
        }
    }
    return;
}
