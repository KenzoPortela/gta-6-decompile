#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142882d50.h"
#include "unsorted/142852bc0.h"
#include "unsorted/144d9a260.h"

struct class_1462fbce0 *sub_142882d50(void)
{
    struct class_1462fbce0 *v1;

    v1 = (struct class_1462fbce0 *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fbce0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
