#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c7c80.h"
#include "unsorted/1448c7a70.h"
#include "unsorted/1448c7b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145abefb0.h"

void sub_1448c7c80(void)
{
    struct class_146693dd8 *v1;

    v1 = (struct class_146693dd8 *)sub_144d9c160(1296);
    if (v1 != NULL) {
        ((struct class_1466906b8 *)((struct class_1466906b8 *)v1))->ctor();
        v1->vt = ((struct class_146693dd8_vtbl *)((void *)&g_146693dd8));
    }
    return;
}
