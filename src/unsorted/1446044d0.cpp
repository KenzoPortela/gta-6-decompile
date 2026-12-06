#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446044d0.h"
#include "unsorted/144604450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14585dfb0.h"

struct class_14664fb70 *sub_1446044d0(void)
{
    struct class_14664fb70 *v1;

    v1 = (struct class_14664fb70 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        ((struct class_146645a30 *)((struct class_146645a30 *)v1))->ctor();
        v1->vt = (void *)&g_14664fb70;
    }
    return v1;
}
