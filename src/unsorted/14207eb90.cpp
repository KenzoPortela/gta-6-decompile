#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207eb90.h"
#include "unsorted/140eca8d0.h"
#include "unsorted/141755250.h"
#include "unsorted/144d9a260.h"

void sub_14207eb90(void)
{
    struct class_146531680 *v1;

    v1 = (struct class_146531680 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_146530160 *)((struct class_146530160 *)v1))->ctor();
        v1->vt = ((struct class_146531680_vtbl *)((void *)&g_146531680));
    }
    return;
}
