#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eafa10.h"
#include "unsorted/144fc2180.h"

void sub_143eafa10(void *a1, void *a2)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(23, a2,   &v1);
    *(uint32_u *)a1 = v1;
    return;
}
