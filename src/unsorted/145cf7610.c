#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf7610.h"
#include "unsorted/142c29170.h"
#include "unsorted/144d9a260.h"

struct class_14634cb20 *sub_145cf7610(void)
{
    struct class_14634cb20 *v1;

    v1 = (struct class_14634cb20 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634cb20;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
