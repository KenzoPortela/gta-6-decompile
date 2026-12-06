#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf7c70.h"
#include "unsorted/142c2b110.h"
#include "unsorted/144d9a260.h"

struct class_146342fe0 *sub_145cf7c70(void)
{
    struct class_146342fe0 *v1;

    v1 = (struct class_146342fe0 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146342fe0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
