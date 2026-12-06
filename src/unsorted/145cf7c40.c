#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf7c40.h"
#include "unsorted/142c2afc0.h"
#include "unsorted/144d9a260.h"

struct class_146343010 *sub_145cf7c40(void)
{
    struct class_146343010 *v1;

    v1 = (struct class_146343010 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146343010;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
