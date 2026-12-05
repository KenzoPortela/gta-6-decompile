#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a7740.h"
#include "unsorted/1416a7780.h"

void sub_1416a7740(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)a1 + v1 + 24;
            sub_1416a7780(*(uint32_u *)v2);
            *(uint32_u *)v2 = 0;
            v1 = v1 + 32;
        } while ((uint32_t)a2 << 5 != v1);
    }
    return;
}
