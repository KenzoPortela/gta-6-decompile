#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b4450.h"
#include "unsorted/14132fa10.h"
#include "unsorted/1424048c0.h"
#include "unsorted/144d9a260.h"

void sub_1442b4450(void)
{
    struct class_1465d24b0 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14aa55390;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = *(uint64_u *)&g_14aa55398;
    if (v2 != 0) {
        sub_144d9c130(v2, 64);
    }
    v3 = *(uint64_u *)&g_14aa553a0;
    if (v3 == 0) {
        return;
    }
    sub_144d9c130(v3, 72); return;
}
