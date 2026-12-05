#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fe6650.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"

int8_t sub_144fe6650(uint32_t a1)
{
    uint8_t v1;
    struct s_144fe6650_32 *v2;

    if ((a1 & 0x3e0000) != 0x80000 || *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 1) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe040;
        v1 = v2->f0x10_64 != 0;
    }
    return v1;
}
