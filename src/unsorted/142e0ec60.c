#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0ec60.h"
#include "unsorted/141fde6e0.h"
#include "unsorted/144d9a260.h"

struct class_146385fe0 *sub_142e0ec60(void)
{
    struct class_146385fe0 *v1;

    v1 = (struct class_146385fe0 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146385fe0;
        v1->f0x18_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
