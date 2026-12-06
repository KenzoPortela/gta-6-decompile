#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c5bf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459467a0.h"

struct class_1463d7a70 *sub_1431c5bf0(void)
{
    struct class_1463d7a70 *v1;

    v1 = (struct class_1463d7a70 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d36b0 *)((struct class_1463d36b0 *)v1))->ctor();
        v1->vt = (void *)&g_1463d7a70;
    }
    return v1;
}
