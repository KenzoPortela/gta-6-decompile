#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d20c40.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/142f04300.h"
#include "unsorted/144d9a260.h"

struct class_1463ace20 *sub_145d20c40(void)
{
    struct class_1463ace20 *v1;

    v1 = (struct class_1463ace20 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = (void *)&g_1463ace20;
        v1->f0x10_64 = 0;
    }
    return v1;
}
