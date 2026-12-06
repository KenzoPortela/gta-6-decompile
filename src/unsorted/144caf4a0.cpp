#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caf4a0.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144d9a260.h"

struct class_146720770 *sub_144caf4a0(void)
{
    struct class_146720770 *v1;

    v1 = (struct class_146720770 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        ((struct class_14671b070 *)((struct class_14671b070 *)v1))->ctor();
        v1->vt = (void *)&g_146720770;
        *(uint128_u *)((void *)v1 + 56) = 0;
    }
    return v1;
}
