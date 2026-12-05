#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d5920.h"
#include "unsorted/1413b4610.h"
#include "unsorted/141b85ae0.h"
#include "unsorted/1433de3e0.h"
#include "unsorted/144d9a260.h"

void sub_1433d5920(void)
{
    struct s_1433d5920_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_1433de3e0_0 *v4;
    uint64_t v6;

    v1 = *(ptr_u *)&g_14875dca8;
    v2 = *(uint32_u *)&g_14875dca4;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (struct s_1433de3e0_0 *)v3->f0x10_64;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 56;
                do {
                    sub_1433de3e0(v4);
                    v4 = (void *)v4 + 56;
                    v6 = v6 - 56;
                } while (v6 != 0);
                v4 = (struct s_1433de3e0_0 *)v3->f0x10_64;
            }
            v3->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 64;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 6) + (uint64_t)v1);
        v1 = *(ptr_u *)&g_14875dca8;
    }
    *(uint32_u *)&g_14875dca4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14875dca0 = 0;
    *(uint64_u *)&g_14875dca8 = 0;
    return;
}
