#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e687a0.h"
#include "unsorted/14154c800.h"
#include "unsorted/14184e760.h"
#include "unsorted/14184e820.h"
#include "unsorted/14423f530.h"
#include "unsorted/1445ff0d0.h"

struct class_146648340 *class_1466501b0::vf1()
{
    struct class_146648340 *v1;

    v1 = (struct class_146648340 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_146648340_vtbl *)((void *)&g_146648340));
    }
    return v1;
}
