#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca2120.h"
#include "unsorted/144618580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458d1cf0.h"

void sub_144ca2120(void)
{
    struct class_14671a070 *v1;

    v1 = (struct class_14671a070 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_146641280 *)((struct class_146641280 *)v1))->ctor();
        v1->vt = ((struct class_14671a070_vtbl *)((void *)&g_14671a070));
    }
    return;
}
