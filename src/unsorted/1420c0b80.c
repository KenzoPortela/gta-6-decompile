#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0b80.h"
#include "unsorted/141712fe0.h"
#include "unsorted/144d9a260.h"

struct class_1465d8060 *sub_1420c0b80(void)
{
    struct class_1465d8060 *v1;

    v1 = (struct class_1465d8060 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d8060;
        sub_141712fe0((void *)v1 + 8);
    }
    return v1;
}
