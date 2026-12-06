#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0200.h"
#include "unsorted/1406ed6c0.h"
#include "unsorted/1448c4680.h"
#include "unsorted/144d9a260.h"

struct class_1467206e0 *sub_144cb0200(void)
{
    struct class_1467206e0 *v1;

    v1 = (struct class_1467206e0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1467206e0;
        v1->f0x8_32 = 0;
        *(uint32_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
