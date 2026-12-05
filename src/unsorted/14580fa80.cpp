#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580fa80.h"
#include "unsorted/14110e4a0.h"
#include "unsorted/141a43a30.h"
#include "unsorted/14360abc0.h"
#include "unsorted/144d9a260.h"

void sub_14580fa80(void)
{
    struct class_146479970 *v1;

    v1 = (struct class_146479970 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_146479940 *)((struct class_146479940 *)v1))->ctor();
        v1->f0x78_32 = 0;
        v1->vt = ((struct class_146479970_vtbl *)((void *)&g_146479970));
    }
    return;
}
