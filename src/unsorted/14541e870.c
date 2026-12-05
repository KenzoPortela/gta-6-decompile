#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541e870.h"
#include "unsorted/140737730.h"
#include "unsorted/14092c450.h"
#include "unsorted/145953540.h"

void sub_14541e870(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    sub_14092c450();
    v1 = *(uint16_u *)&g_148012938;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148012930;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_b4;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 56);
        if (v5 != (uint64_t)sub_145955790) {
            ((fn_t)v5)(v4);
            v2 = *(ptr_u *)&g_148012930;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
