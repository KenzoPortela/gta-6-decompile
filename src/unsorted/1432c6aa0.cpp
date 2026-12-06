#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c6aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145894b30.h"

struct class_1463e9dc0 *sub_1432c6aa0(void)
{
    struct class_1463e9dc0 *v1;

    v1 = (struct class_1463e9dc0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e4f60 *)((struct class_1463e4f60 *)v1))->ctor();
        v1->vt = (void *)&g_1463e9dc0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
