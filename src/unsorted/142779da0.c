#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142779da0.h"
#include "unsorted/144d9a260.h"

void *sub_142779da0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(112, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 72) = v256(0, 0, 0, 0);
    }
    return v1;
}
