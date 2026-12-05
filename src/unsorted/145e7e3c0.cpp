#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7e3c0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448d2290.h"

void sub_145e7e3c0(uint64_t a1, struct class_146693740 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693740_vtbl *)((void *)&g_146693740));
        (*(uint32_u *)((char *)(a2) + 0x38)) = 0;
    }
    return;
}
