#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd72a0.h"
#include "unsorted/141894130.h"
#include "unsorted/142cbcb40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14589d270.h"

void sub_142cd72a0(void)
{
    struct class_14635f5b0 *v1;

    v1 = (struct class_14635f5b0 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_146351ad0 *)((struct class_146351ad0 *)((uint64_t)v1 + 8)))->ctor();
        v1->vt = ((struct class_14635f5b0_vtbl *)((void *)&g_14635f5b0));
        v1->f0x58_32 = 0;
    }
    return;
}
