#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c91c70.h"

void sub_143c91c70(void *a1, uint8_t a2)
{
    *(uint8_t *)(a1 + 0x6ecc) = a2;
    if (a2 != 0) {
        *(uint8_t *)(a1 + 0x6ecd) = 0;
    }
    return;
}
