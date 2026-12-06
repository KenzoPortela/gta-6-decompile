#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad7dc0.h"
#include "unsorted/1406d6ca0.h"
#include "unsorted/144d9a260.h"

struct class_14632da50 *sub_142ad7dc0(void)
{
    struct class_14632da50 *v1;

    v1 = (struct class_14632da50 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632da50;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}
