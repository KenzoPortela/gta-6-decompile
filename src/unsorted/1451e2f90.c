#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e2f90.h"
#include "unsorted/140001000.h"

uint64_t sub_1451e2f90(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_1451e2f90_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;

    if (a1 == 0) {
        return sub_1451e3020(a2, 0xffffffff);
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2;
    v3 = (uint64_t)a1 << 4;
    do {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_1451e2ff2;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5 * v1->f0x8_32 + v1->f0x0_64 == a3) {
            return sub_1451e3020(a2, (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 4));
        }
    continue_1451e2ff2:
        v2 = v2 + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    return sub_1451e3020(a2, 0xffffffff);
}

uint64_t sub_1451e3020(void *a1, uint32_t a2)
{
    return a2 != -1 ? ((uint64_t)a2 << 4) + (uint64_t)a1 : 0;
}
