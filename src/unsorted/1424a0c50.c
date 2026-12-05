#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a0c50.h"
#include "unsorted/140001000.h"

void sub_1424a0c50(struct s_1424a0c50_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 0)(v2, 1); return;
}
