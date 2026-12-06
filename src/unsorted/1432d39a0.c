#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d39a0.h"
#include "unsorted/1420107e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457d8d30.h"

struct class_1463e8c30 *sub_1432d39a0(void)
{
    struct class_1463e8c30 *v1;

    v1 = (struct class_1463e8c30 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e8c30;
        v1->f0x28_64 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        sub_1457d8d30((void *)v1 + 48);
        v1->f0x34_32 = 0;
    }
    return v1;
}
