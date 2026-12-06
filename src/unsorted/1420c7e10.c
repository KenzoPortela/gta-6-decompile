#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c7e10.h"
#include "unsorted/141371a30.h"
#include "unsorted/141a1ce80.h"
#include "unsorted/144d9a260.h"

struct class_14669b968 *sub_1420c7e10(void)
{
    struct class_14669b968 *v1;

    v1 = (struct class_14669b968 *)sub_144d9c160(64, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669b968;
        v1->f0x30_64 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0x3f800000;
    }
    return v1;
}
