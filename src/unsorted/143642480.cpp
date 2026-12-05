#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143642480.h"
#include "unsorted/1401b3540.h"
#include "unsorted/143642420.h"
#include "unsorted/1443812d0.h"
#include "unsorted/145953540.h"

void class_14647e1b0::vf1(void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t local_30;
    uint8_t local_28[20];

    if ((uint8_t)this->vt->vf2(this)   != 0) {
        v1 = this->f0x10_32;
        *(ptr_u *)local_28 = (void *)&g_146681150;
        *(uint64_u *)&local_28[8] = this->f0x8_64;
        *(uint32_u *)&local_28[16] = v1;
        sub_144381310(&local_30, ((struct class_146681150 *)(local_28)));
        sub_14595bdb0(a2, ((void *)(local_30)));
        v2 = (void *)local_30;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    return;
}
