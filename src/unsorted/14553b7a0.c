#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553b7a0.h"

void sub_14553b7a0(void *a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            *(uint8_t *)(a1 + v1 + 17) = 0;
            v1 = v1 + 48;
        } while ((uint64_t)((uint32_t)a2 << 4) * 3 != v1);
    }
    return;
}
