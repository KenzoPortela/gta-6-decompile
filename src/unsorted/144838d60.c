#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144838d60.h"

int16_t sub_144838d60(uint16_t a1, void *a2)
{
    void *v1;

    v1 = a2 + ((uint64_t)a1 << 2);
    *(uint64_u *)v1 = 0;
    *(uint32_u *)(v1 + 8) = 0;
    return a1;
}
