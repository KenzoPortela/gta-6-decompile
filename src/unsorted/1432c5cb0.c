#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c5cb0.h"
#include "unsorted/1411693e0.h"
#include "unsorted/144d9a260.h"

struct class_1463e53c0 *sub_1432c5cb0(void)
{
    struct class_1463e53c0 *v1;

    v1 = (struct class_1463e53c0 *)sub_144d9c160(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e53c0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    }
    return v1;
}
