#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e683e0.h"
#include "unsorted/14030a740.h"
#include "unsorted/14154c800.h"
#include "unsorted/14184e760.h"
#include "unsorted/14184e820.h"
#include "unsorted/1445fec20.h"

struct class_146648630 *class_146647fa0::vf1()
{
    struct class_146648630 *v1;

    v1 = (struct class_146648630 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_146648630_vtbl *)((void *)&g_146648630));
    }
    return v1;
}
