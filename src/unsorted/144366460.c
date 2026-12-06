#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144366460.h"
#include "unsorted/14585df60.h"

void *sub_144366460(uint32_t a1, void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)sub_14585df60(a1);
    if (v1 != NULL) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(v1 + 368) = *(v256_u *)(a2 + 16);
        *(v256_u *)(v1 + 352) = v2;
    }
    return v1;
}
