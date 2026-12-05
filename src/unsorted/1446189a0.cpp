#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446189a0.h"
#include "unsorted/144615b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4290.h"

void sub_1446189a0(void)
{
    struct class_146648bc8 *v1;

    v1 = (struct class_146648bc8 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_146641ce8 *)((struct class_146641ce8 *)v1))->ctor();
        v1->vt = ((struct class_146648bc8_vtbl *)((void *)&g_146648bc8));
    }
    return;
}

void sub_1446189e0(uint64_t a1, struct class_146648bc8 *a2)
{
    if (a2 != NULL) {
        ((struct class_146641ce8 *)((struct class_146641ce8 *)a2))->ctor();
        a2->vt = ((struct class_146648bc8_vtbl *)((void *)&g_146648bc8));
    }
    return;
}
