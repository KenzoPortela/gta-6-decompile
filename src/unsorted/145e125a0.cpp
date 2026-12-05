#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e125a0.h"
#include "unsorted/141223280.h"
#include "unsorted/141223310.h"
#include "unsorted/144397100.h"
#include "unsorted/144d9a260.h"

void sub_145e125a0(void)
{
    struct class_1465efc80 *v1;

    v1 = (struct class_1465efc80 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)v1))->ctor();
        v1->vt = ((struct class_1465efc80_vtbl *)((void *)&g_1465efc80));
        v1->f0xd0_32 = 0;
        v1->f0xd8_64 = 0;
    }
    return;
}
