#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7fb10.h"

void sub_144c7fb10(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(v256_u *)(a1 + 8) = *(v256_u *)(a2 + 8);
    }
    return;
}
