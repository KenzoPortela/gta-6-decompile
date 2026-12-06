#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca7f30.h"
#include "unsorted/1448b8e60.h"
#include "unsorted/144d9a260.h"

struct class_14671df08 *sub_144ca7f30(void)
{
    struct class_14671df08 *v1;

    v1 = (struct class_14671df08 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14671df08;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
