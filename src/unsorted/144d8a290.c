#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d8a290.h"

void sub_144d8a290(void *a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    *(uint32_u *)(v1 + 40) = 54;
    *(uint32_u *)(v1 + 44) = a2;
    VCALL(a1, 0)(a1, a2); return;
}
