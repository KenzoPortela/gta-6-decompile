#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cdb740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458c6030.h"

void sub_142cdb740(void)
{
    struct class_14635d490 *v1;

    v1 = (struct class_14635d490 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14634ee50 *)((struct class_14634ee50 *)v1))->ctor();
        v1->vt = ((struct class_14635d490_vtbl *)((void *)&g_14635d490));
    }
    return;
}
