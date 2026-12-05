#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c2b00.h"
#include "unsorted/140428560.h"
#include "unsorted/141c16610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458a3770.h"

void sub_1431c2b00(void)
{
    struct class_1463d5d60 *v1;

    v1 = (struct class_1463d5d60 *)sub_144d9c160(536);
    if (v1 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)v1))->ctor();
        v1->vt = ((struct class_1463d5d60_vtbl *)((void *)&g_1463d5d60));
        ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)v1 + 464)))->ctor();
    }
    return;
}
