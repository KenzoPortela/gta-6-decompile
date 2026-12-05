#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb2f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458f4e30.h"

void sub_144cb2f30(void)
{
    struct class_146720470 *v1;

    v1 = (struct class_146720470 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14671f730 *)((struct class_14671f730 *)v1))->ctor();
        v1->vt = ((struct class_146720470_vtbl *)((void *)&g_146720470));
    }
    return;
}

void sub_144cb2f70(uint64_t a1, struct class_146720470 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671f730 *)((struct class_14671f730 *)a2))->ctor();
        a2->vt = ((struct class_146720470_vtbl *)((void *)&g_146720470));
    }
    return;
}
