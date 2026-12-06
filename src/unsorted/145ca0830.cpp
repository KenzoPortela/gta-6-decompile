#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0830.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/1412a87f0.h"
#include "unsorted/1422ed700.h"
#include "unsorted/144d9a260.h"

struct class_1461b1670 *sub_145ca0830(void)
{
    struct class_1461b1670 *v1;

    v1 = (struct class_1461b1670 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)v1))->ctor();
        *(uint128_u *)((void *)v1 + 32) = 0;
        v1->vt = (void *)&g_1461b1670;
    }
    return v1;
}
