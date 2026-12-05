#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb8710.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141ba9d40.h"
#include "unsorted/144f136d0.h"
#include "unsorted/145b7d030.h"

void class_146204a70__vf13(void)
{
    struct class_146204a70 *v1;

    v1 = (struct class_146204a70 *)sub_141ba9d40();
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x10_32 = 0x6e8129ea;
        v1->vt = ((struct class_146204a70_vtbl *)((void *)&g_146204a70));
    }
    return;
}
