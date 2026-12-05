#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141702310.h"
#include "unsorted/140876f40.h"
#include "unsorted/141508a80.h"

void sub_141702310(struct s_141508a80_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = *(uint32_u *)a2;
    if (v1 != 0) {
        v2 = (void *)a1 + ((v1 & 7) << 4);
        v3 = v2 + 8;
        if (*(uint32_u *)v3 == v1) {
            *(uint64_u *)(v2 + 13) = 0;
            *(uint64_u *)v3 = 0;
            sub_141508a80(a1);
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
