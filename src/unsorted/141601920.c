#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141601920.h"

void sub_141601920(void *a1, uint8_t a2, void *a3)
{
    if (a2 != 0 || a3 == NULL) {
        return;
    }
    VCALL(a1, 19)(a1, *(uint32_u *)a3, a3); return;
}
