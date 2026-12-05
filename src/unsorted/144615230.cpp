#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144615230.h"
#include "unsorted/141cf64f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145803650.h"

void sub_144615230(void)
{
    struct class_146648e08 *v1;

    v1 = (struct class_146648e08 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146641b80 *)((struct class_146641b80 *)v1))->ctor();
        v1->vt = ((struct class_146648e08_vtbl *)((void *)&g_146648e08));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return;
}
