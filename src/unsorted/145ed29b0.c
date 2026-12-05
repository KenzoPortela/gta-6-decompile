#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed29b0.h"

void sub_145ed29b0(void *a1, void *a2)
{
    uint32_t v1;

    if ((*(uint32_u *)(a1 - 48) & 0x1fc0000) == 0x140000) {
        v1 = 0;
    } else {
        v1 = 0x3f000000;
    }
    *(uint32_u *)a2 = v1;
    return;
}
