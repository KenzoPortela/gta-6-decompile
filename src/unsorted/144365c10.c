#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144365c10.h"
#include "unsorted/1443657e0.h"

void *sub_144365c10(uint32_t a1, void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)sub_1443657e0(a1);
    if (v1 != NULL) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(v1 + 176) = *(v256_u *)(a2 + 16);
        *(v256_u *)(v1 + 160) = v2;
    }
    return v1;
}
