#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efd5a0.h"

void sub_145efd5a0(void *a1, uint32_t a2)
{
    void *v1;

    if (a2 <= 4) {
        v1 = a1 + a2;
        if (*(uint8_t *)v1 != 0) {
            *(uint8_t *)v1 = *(uint8_t *)v1 - 1;
        }
    }
    return;
}
