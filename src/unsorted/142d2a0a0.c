#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2a0a0.h"
#include "unsorted/1418b7700.h"
#include "unsorted/142d1ffc0.h"
#include "unsorted/144d9a260.h"

struct class_146371190 *sub_142d2a0a0(void)
{
    struct class_146371190 *v1;

    v1 = (struct class_146371190 *)sub_144d9c160(176, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        sub_1418b7700((void *)v1 + 16);
        v1->f0xa0_32 = 0;
        v1->vt = (void *)&g_146371190;
    }
    return v1;
}
