#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436422e0.h"
#include "unsorted/1436422a0.h"
#include "unsorted/144381410.h"
#include "unsorted/145953540.h"

void class_146483ed0::vf1(void *a2)
{
    void *v1;
    uint64_t local_18;

    if ((uint8_t)this->vt->vf2(this)   != 0) {
        sub_144381410(&local_18);
        sub_14595bdb0(a2, ((void *)(local_18)));
        v1 = (void *)local_18;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}
