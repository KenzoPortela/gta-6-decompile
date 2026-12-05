#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e68540.h"
#include "unsorted/14154c800.h"
#include "unsorted/14184e760.h"
#include "unsorted/14184e820.h"
#include "unsorted/1445fed00.h"
#include "unsorted/145df4020.h"

struct class_146648750 *class_146647f60::vf1()
{
    struct class_146648750 *v1;

    v1 = (struct class_146648750 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_146648750_vtbl *)((void *)&g_146648750));
    }
    return v1;
}
