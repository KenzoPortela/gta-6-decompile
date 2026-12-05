#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b78720.h"
#include "unsorted/140164010.h"
#include "unsorted/141550310.h"
#include "unsorted/144d9a260.h"

void sub_143b78720(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149297782;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149297778;
    v3 = 0;
    do {
        sub_140164010(*(uint64_u *)(v2 + v3 + 8));
        v3 = v3 + 16;
    } while ((uint32_t)v1 << 4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
