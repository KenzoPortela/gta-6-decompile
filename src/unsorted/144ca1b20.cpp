#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1b20.h"
#include "unsorted/1416a9fc0.h"
#include "unsorted/14322d380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458c44b0.h"

void sub_144ca1b20(void)
{
    struct class_14671a100 *v1;

    v1 = (struct class_14671a100 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146719ff0 *)((struct class_146719ff0 *)v1))->ctor();
        v1->vt = ((struct class_14671a100_vtbl *)((void *)&g_14671a100));
    }
    return;
}

void sub_144ca1b60(uint64_t a1, struct class_14671a100 *a2)
{
    if (a2 != NULL) {
        ((struct class_146719ff0 *)((struct class_146719ff0 *)a2))->ctor();
        a2->vt = ((struct class_14671a100_vtbl *)((void *)&g_14671a100));
    }
    return;
}
