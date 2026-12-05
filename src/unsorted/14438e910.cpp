#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14438e910.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401b3540.h"
#include "unsorted/145078170.h"
#include "unsorted/145f0a370.h"

struct class_1465ea470 *sub_14438e910(void *a1, uint64_t a2)
{
    struct class_1465ea470 *v1;

    v1 = (struct class_1465ea470 *)sub_145f0a370();
    ((struct class_1465e71e0 *)((struct class_1465e71e0 *)v1))->ctor(21, a2);
    v1->vt = ((struct class_1465ea470_vtbl *)((void *)&g_1465ea470));
    sub_145078170(a1, 6, ((struct class_1465e9810 *)(v1)));
    return v1;
}
