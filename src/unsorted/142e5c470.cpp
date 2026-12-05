#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5c470.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/1416e60c0.h"
#include "unsorted/1419bb5e0.h"
#include "unsorted/144d9a260.h"

void sub_142e5c470(void)
{
    struct class_14638cf00 *v1;

    v1 = (struct class_14638cf00 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)v1 + 8)))->ctor();
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)v1 + 48)))->ctor();
        v1->vt = ((struct class_14638cf00_vtbl *)((void *)&g_14638cf00));
    }
    return;
}
