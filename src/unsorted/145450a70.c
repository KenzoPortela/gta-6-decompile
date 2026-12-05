#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145450a70.h"

void sub_145450a70(void *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t v4;

    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = (void *)((uint64_t)v2 + 0x21d374);
        v4 = *(uint8_t *)v3;
        if ((v4 & 2) != 0) {
            *(uint8_t *)v3 = v4 & 0xf3;
            *(uint32_u *)((uint64_t)v2 + 0x21d370) = 0xc61c4000;
        }
        v1 = v1 + 48;
    } while (v1 != 0x3000);
    return;
}
