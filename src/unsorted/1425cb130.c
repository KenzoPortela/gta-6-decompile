#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425cb130.h"
#include "unsorted/1425c2120.h"
#include "unsorted/144d9a260.h"

struct class_146202ad0 *sub_1425cb130(void)
{
    struct class_146202ad0 *v1;

    v1 = (struct class_146202ad0 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146202ad0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
