#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdf610.h"
#include "unsorted/140947ff0.h"
#include "unsorted/140adf130.h"
#include "unsorted/1424cec10.h"

uint64_t sub_144bdf610(uint32_t a1, uint128_t a2)
{
    struct s_144bdf610_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14a9e9058;
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        return   (uint64_t)v1;
    }
    v1 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a1 % v2) << 3));
    for (; v1 != NULL; v1 = *(uint64_u *)((void *)v1 + 0x199e0)) {
        if (*(uint32_u *)v1 == a1) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1424d1330)((void *)v1 + 16, a2);
        }
    }
    return   (uint64_t)v1;
}
