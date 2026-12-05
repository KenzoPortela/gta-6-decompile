#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141978870.h"
#include "unsorted/140229980.h"
#include "unsorted/140502de0.h"
#include "unsorted/1406386d0.h"
#include "unsorted/1416c32b0.h"
#include "unsorted/1419788d0.h"

void class_14631a2b0::vf7(struct s_140231120_60 *a2)
{
    uint8_t v1, v2;
    void *v3;

    v1 = this->f0x8_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_1419788d0(((void *)(*(uint64_u *)&g_147bc7e58 + 536)), a2->f0x140_32);
        v2 = this->f0x8_8;
    }
    if ((v2 & 2) != 0) {
        v3 = *(ptr_u *)&g_147c32790;
        VCALL(v3, 34)(v3, a2->f0x140_32); return;
    }
    return;
}
