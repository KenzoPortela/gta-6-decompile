#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e7d60.h"
#include "unsorted/141a0d9a0.h"

uint64_t sub_1429e7d60(struct s_141a0d9a0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_141a0d9a0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 16)(v1);
}
