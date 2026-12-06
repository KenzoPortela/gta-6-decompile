#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142881c80.h"
#include "unsorted/14245c960.h"
#include "unsorted/144d9a260.h"

struct class_1462fba00 *sub_142881c80(void)
{
    struct class_1462fba00 *v1;

    v1 = (struct class_1462fba00 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fba00;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    }
    return v1;
}
