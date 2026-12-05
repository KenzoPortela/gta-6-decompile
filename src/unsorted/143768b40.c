#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143768b40.h"

void sub_143768b40(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    v1 = a2 != 4 ? a2 : 0;
    if (v1 == 31) {
        v2 = a1 + 82;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    }
    v3 = a1 + 154;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0x80) | ((uint8_t)v1 & 0x7f);
    if ((v1 & 0x7f) == 3) {
        v4 = a1 + 153;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x10;
    }
    return;
}
