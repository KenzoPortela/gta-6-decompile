#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445fed30.h"
#include "unsorted/141885ad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d2ba0.h"

void sub_1445fed30(void)
{
    struct class_1466501f0 *v1;

    v1 = (struct class_1466501f0 *)sub_144d9c160(176);
    if (v1 != NULL) {
        ((struct class_146647f40 *)((struct class_146647f40 *)v1))->ctor();
        v1->vt = ((struct class_1466501f0_vtbl *)((void *)&g_1466501f0));
        sub_141885ad0(((char *)((void *)v1)) + 160);
    }
    return;
}
