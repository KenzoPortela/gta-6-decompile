#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207f7d0.h"
#include "unsorted/140eca860.h"
#include "unsorted/140eca8d0.h"
#include "unsorted/141755250.h"
#include "unsorted/144d9a260.h"

void sub_14207f7d0(void)
{
    struct class_146531520 *v1;

    v1 = (struct class_146531520 *)sub_144d9c160(272);
    if (v1 != NULL) {
        ((struct class_146530160 *)((struct class_146530160 *)v1))->ctor();
        v1->vt = ((struct class_146531520_vtbl *)((void *)&g_146531520));
    }
    return;
}
