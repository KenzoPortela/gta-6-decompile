#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14599c810.h"
#include "unsorted/1409f4590.h"
#include "unsorted/141c9bea0.h"
#include "unsorted/143285830.h"

uint64_t sub_14599c810(int32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_148551640;
    ((void (*)(FD_ANYARGS))sub_141c9bea0)((uint32_t)a1,   &v2);
    if (v1 != *(uint32_u *)&g_148551640) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14328ed40)();
    }
    return   v2;
}
