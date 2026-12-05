#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c5d740.h"

void sub_144c5d740(void *a1, void *a2)
{
    void *v1;

    v1 = a1 - 344;
    *(uint32_u *)a2 = (uint32_t)VCALL(v1, 52)(v1);
    return;
}
