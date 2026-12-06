#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d09f50.h"
#include "unsorted/14204ace0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a5080.h"

struct class_146356320 *sub_145d09f50(void)
{
    struct class_146356320 *v1;

    v1 = (struct class_146356320 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356320;
        *(uint128_u *)((void *)v1 + 20) = 0;
    }
    return v1;
}
