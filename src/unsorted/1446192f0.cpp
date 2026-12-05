#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446192f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145930140.h"

void sub_1446192f0(void)
{
    struct class_146648b20 *v1;

    v1 = (struct class_146648b20 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146640600 *)((struct class_146640600 *)v1))->ctor();
        v1->vt = ((struct class_146648b20_vtbl *)((void *)&g_146648b20));
    }
    return;
}
