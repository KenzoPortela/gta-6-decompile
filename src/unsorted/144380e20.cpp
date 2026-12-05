#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144380e20.h"
#include "unsorted/1417893d0.h"
#include "unsorted/141789410.h"
#include "unsorted/14434f960.h"
#include "unsorted/144380de0.h"
#include "unsorted/144f97130.h"

void *sub_144380e20(void *a1)
{
    struct class_1465e9240 *v1;

    v1 = (struct class_1465e9240 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465e7ae0 *)((struct class_1465e7ae0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9240_vtbl *)((void *)&g_1465e9240));
    }
    sub_144380de0(a1, ((struct s_1401a3360_32 *)(v1)), 0, 0x275822c4);
    return a1;
}
