#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432df690.h"
#include "unsorted/144d9a260.h"

struct class_1463e7580 *sub_1432df690(void)
{
    struct class_1463e7580 *v1;

    v1 = (struct class_1463e7580 *)sub_144d9c160(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463e7580;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
    }
    return v1;
}
