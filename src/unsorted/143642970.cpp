#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143642970.h"
#include "unsorted/1406578a0.h"
#include "unsorted/143642910.h"
#include "unsorted/1443810e0.h"
#include "unsorted/145953540.h"

void class_14647e110::vf1(void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_28;
    uint8_t local_20[12];

    if ((uint8_t)this->vt->vf2(this)   != 0) {
        v1 = this->f0x8_32;
        *(ptr_u *)local_20 = (void *)&g_1466810b0;
        *(uint32_u *)&local_20[8] = v1;
        sub_144381110(&local_28, ((struct class_1466810b0 *)(local_20)));
        sub_14595bdb0(a2, ((void *)(local_28)));
        v2 = (void *)local_28;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    return;
}
