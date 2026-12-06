#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d65400.h"
#include "unsorted/1436050d0.h"
#include "unsorted/144d9a260.h"

struct class_14647a290 *sub_145d65400(void)
{
    struct class_14647a290 *v1;

    v1 = (struct class_14647a290 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a290;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
