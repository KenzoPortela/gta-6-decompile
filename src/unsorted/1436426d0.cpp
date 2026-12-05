#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436426d0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/143642670.h"
#include "unsorted/1443811d0.h"
#include "unsorted/145953540.h"

void class_14647e170::vf1(void *a2)
{
    uint128_t v1;
    void *v2;
    uint64_t local_40;
    uint8_t local_38[32];

    if ((uint8_t)this->vt->vf2(this)   != 0) {
        v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
        *(ptr_u *)local_38 = (void *)&g_146681060;
        *(uint128_t *)&local_38[16] = v1;
        sub_1443811d0(&local_40, ((struct class_146681060 *)(local_38)));
        sub_14595bdb0(a2, ((void *)(local_40)));
        v2 = (void *)local_40;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    return;
}
