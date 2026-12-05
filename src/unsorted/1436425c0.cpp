#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436425c0.h"
#include "unsorted/143642560.h"
#include "unsorted/144381230.h"
#include "unsorted/145953540.h"

void class_14647e190::vf1(void *a2)
{
    void *v1;
    uint64_t local_28;
    uint8_t local_20[16];

    if ((uint8_t)this->vt->vf2(this)   != 0) {
        *(ptr_u *)local_20 = (void *)&g_146681100;
        *(uint64_u *)&local_20[8] = this->f0x8_64;
        sub_144381270(&local_28, ((struct class_146681100 *)(local_20)));
        sub_14595bdb0(a2, ((void *)(local_28)));
        v1 = (void *)local_28;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return;
}
