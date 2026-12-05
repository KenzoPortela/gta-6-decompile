#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1ad90.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14503d800.h"

void sub_145f1ad90(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v9;
    uint32_t v4, v8;
    struct s_14503e5c0_0 *v10;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 << 6) - 40;
    for (;;) {
        v2 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
        v3 = v2 + 8;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14abcc310;
            VCALL(v5, 12)(v5, v2);
        }
        v6 = (void *)(*(uint64_u *)(v1 - 16) & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14abcc310;
            VCALL(v9, 12)(v9, v6);
        }
        v10 = *(ptr_u *)(v1 - 24);
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
        if (a2 == 1) break;
        a2 = a2 - 1;
        v1 = v1 - 64;
    }
    return;
}
