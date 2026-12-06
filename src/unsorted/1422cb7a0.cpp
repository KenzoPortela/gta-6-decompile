#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422cb7a0.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145869710.h"

struct class_14619d780 *sub_1422cb7a0(void)
{
    struct class_14619d780 *v1;

    v1 = (struct class_14619d780 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_14630d900 *)((struct class_14630d900 *)v1))->ctor(0);
        v1->vt = (void *)&g_14619d780;
    }
    return v1;
}
