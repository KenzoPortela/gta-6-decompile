#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e68420.h"
#include "unsorted/14154c800.h"
#include "unsorted/14184e760.h"
#include "unsorted/14184e820.h"
#include "unsorted/1420b9ef0.h"
#include "unsorted/1445fec50.h"

struct class_1466486c0 *class_146647f80::vf1()
{
    struct class_1466486c0 *v1;

    v1 = (struct class_1466486c0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        v1->vt = ((struct class_1466486c0_vtbl *)((void *)&g_1466486c0));
    }
    return v1;
}
