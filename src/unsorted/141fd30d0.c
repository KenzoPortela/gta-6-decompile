#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd30d0.h"
#include "unsorted/141161bf0.h"
#include "unsorted/144d9a260.h"

struct class_146356860 *sub_141fd30d0(void)
{
    struct class_146356860 *v1;

    v1 = (struct class_146356860 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356860;
        v1->f0x10_32 = 0;
    }
    return v1;
}
