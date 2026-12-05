#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b6940.h"
#include "unsorted/1416b6980.h"
#include "unsorted/144d9a260.h"

void sub_1416b6940(void)
{
    struct class_14634cc30 *v1;

    v1 = (struct class_14634cc30 *)sub_144d9c160(152);
    if (v1 != NULL) {
        ((struct class_146347150 *)((struct class_146347150 *)v1))->ctor();
        v1->vt = ((struct class_14634cc30_vtbl *)((void *)&g_14634cc30));
        v1->f0x90_32 = 0;
    }
    return;
}
