#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a143b0.h"
#include "unsorted/144f62380.h"

void *sub_141a143b0(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f62380(*(uint64_u *)(*(uint64_u *)a1 + 40));
    if (v1 == NULL) {
        return v1;
    }
    return VCALL(v1, 11)(v1, a1 + 8);
}
