#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e6060.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/144d9a260.h"

struct class_14671da10 *sub_1457e6060(void)
{
    struct class_14671da10 *v1;

    v1 = (struct class_14671da10 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_14671da10;
        v1->f0x18_32 = 0;
    }
    return v1;
}
