#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c30d0.h"
#include "unsorted/1416ac800.h"
#include "unsorted/141917f50.h"
#include "unsorted/144d9a260.h"

struct class_1466940f0 *sub_1448c30d0(void)
{
    struct class_1466940f0 *v1;

    v1 = (struct class_1466940f0 *)sub_144d9c160(312, 8);
    if (v1 != NULL) {
        ((struct class_146690ec0 *)((struct class_146690ec0 *)v1))->ctor();
        v1->vt = (void *)&g_1466940f0;
    }
    return v1;
}

void sub_1448c3110(uint64_t a1, struct class_1466940f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146690ec0 *)((struct class_146690ec0 *)a2))->ctor();
        a2->vt = (void *)&g_1466940f0;
    }
    return;
}
