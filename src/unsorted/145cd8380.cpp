#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd8380.h"
#include "unsorted/141522460.h"
#include "unsorted/141522490.h"
#include "unsorted/142960730.h"
#include "unsorted/144d9a260.h"

void sub_145cd8380(void)
{
    struct class_1463063e0 *v1;

    v1 = (struct class_1463063e0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463057b0 *)((struct class_1463057b0 *)v1))->ctor();
        v1->vt = ((struct class_1463063e0_vtbl *)((void *)&g_1463063e0));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return;
}
