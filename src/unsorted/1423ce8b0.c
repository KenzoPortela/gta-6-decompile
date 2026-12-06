#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce8b0.h"
#include "unsorted/140ac4150.h"
#include "unsorted/1423ce560.h"
#include "unsorted/144d9a260.h"

struct class_14655cac0 *sub_1423ce8b0(void)
{
    struct class_14655cac0 *v1;

    v1 = (struct class_14655cac0 *)sub_144d9c160(128, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655cac0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 20) = v256(0, 0, 0, 0);
        v1->f0x78_64 = 0;
        *(v256_u *)((void *)v1 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
    }
    return v1;
}
