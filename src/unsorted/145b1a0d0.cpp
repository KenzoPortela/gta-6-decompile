#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1a0d0.h"
#include "unsorted/140878980.h"
#include "unsorted/142acb2d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b1a120.h"

struct class_14632ef20 *sub_145b1a0d0(void)
{
    struct class_14632ef20 *v1;

    v1 = (struct class_14632ef20 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = (void *)&g_14632ef20;
        sub_145b1a120((void *)v1 + 16);
    }
    return v1;
}
