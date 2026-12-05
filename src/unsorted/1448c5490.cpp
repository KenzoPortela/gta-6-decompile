#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c5490.h"
#include "unsorted/1406ed6c0.h"
#include "unsorted/1406ed810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c04170.h"

void sub_1448c5490(void)
{
    struct class_146693ff0 *v1;

    v1 = (struct class_146693ff0 *)sub_144d9c160(312);
    if (v1 != NULL) {
        ((struct class_14668cff0 *)((struct class_14668cff0 *)v1))->ctor();
        v1->vt = ((struct class_146693ff0_vtbl *)((void *)&g_146693ff0));
        ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)v1 + 288)))->ctor();
    }
    return;
}
