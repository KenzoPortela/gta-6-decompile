#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b219d0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1411c4d30.h"
#include "unsorted/1414d9d20.h"

uint64_t sub_142b219d0(uint32_t a1)
{
    uint16_t v1;
    struct s_142b219d0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_147bd5a48;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bd5a40;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 6);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_142b219d0_32 *)(v7 < a1 ? (uint64_t)v6 + 64 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 6) && v4->f0x0_32 == a1) {
        return sub_1414d9d20(v4->f0x28_32);
    }
    return 0;
}
