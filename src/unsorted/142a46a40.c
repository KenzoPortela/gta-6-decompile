#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a46a40.h"
#include "unsorted/144d9a260.h"

void *sub_142a46a40(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(52, 4);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}
