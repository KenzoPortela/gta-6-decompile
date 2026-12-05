#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6e5c0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/145ba7050.h"

void sub_141d6e5c0(uint64_t a1)
{
    if (*(uint32_u *)&g_14abce1f4 <= 0x7fff) {
        if (*(uint32_u *)&g_14abce1f0 < 0x8000) {
            sub_145ba7050(&g_14abce1f0, 0x8000);
        }
    }
    *(uint32_u *)&g_14abce1f4 = 0x8000;
    memset(*(uint64_u *)&g_14abce1f8, 0, 0x8000);
    *(uint64_u *)&g_14abce1e8 = a1;
    return;
}
