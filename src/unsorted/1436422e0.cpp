#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436422e0.h"
#include "unsorted/1436422a0.h"
#include "unsorted/144381410.h"
#include "unsorted/145953540.h"

uint64_t class_146483ed0::vf1(void *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        sub_144381410(&local_18);
        v1 = sub_14595bdb0(a2, local_18);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            v1 = VCALL(v2, 0)(v2, 1);
        }
    }
    return v1;
}
