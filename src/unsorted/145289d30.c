#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145289d30.h"
#include "unsorted/140450610.h"
#include "unsorted/140ef9a50.h"

uint64_t sub_145289d30(uint64_t a1)
{
    if ((int32_t)a1 < 1 || *(uint16_u *)&g_148fe66c0 <= (uint32_t)a1) {
        a1 = 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_148fe66b8 + ((uint64_t)(uint32_t)a1 << 3));
}
