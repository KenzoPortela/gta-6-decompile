#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd7340.h"
#include "unsorted/142cbcb40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14589d270.h"

void sub_142cd7340(void)
{
    struct class_14635f500 *v1;

    v1 = (struct class_14635f500 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->vt = ((struct class_14635f500_vtbl *)((void *)&g_14635f500));
        ((struct class_146351ad0 *)((struct class_146351ad0 *)((uint64_t)v1 + 8)))->ctor();
    }
    return;
}
