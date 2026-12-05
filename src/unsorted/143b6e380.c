#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6e380.h"
#include "unsorted/140001000.h"
#include "unsorted/14262e5d0.h"

void sub_143b6e380(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_143b6e380_32 *v3;
    void *v6;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a2 + v1);
        if (v2 == 0x1ffff) goto continue_b7;
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) goto continue_b7;
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            sub_142632fa0(v6 + v4 * v3->f0x8_32);
        }
    continue_b7:
        v1 = v1 + 4;
    } while ((uint64_t)a1 << 2 != v1);
    return;
}
