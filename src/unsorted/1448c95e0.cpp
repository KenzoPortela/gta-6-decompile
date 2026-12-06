#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c95e0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

struct class_146693d00 *sub_1448c95e0(void)
{
    struct class_146693d00 *v1;

    v1 = (struct class_146693d00 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = (void *)&g_146693d00;
    }
    return v1;
}
