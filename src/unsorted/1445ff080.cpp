#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ff080.h"
#include "unsorted/14184e820.h"
#include "unsorted/141885ad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d2be0.h"

void sub_1445ff080(void)
{
    struct class_1466501d0 *v1;

    v1 = (struct class_1466501d0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146647ba0 *)((struct class_146647ba0 *)v1))->ctor();
        v1->vt = ((struct class_1466501d0_vtbl *)((void *)&g_1466501d0));
        sub_141885ad0(((char *)((void *)v1)) + 64);
    }
    return;
}
