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
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_149297782;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149297778;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        sub_140164010(*(uint64_u *)(v2 + v4 + 8));
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
