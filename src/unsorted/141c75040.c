#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c75040.h"
#include "unsorted/140005a50.h"
#include "unsorted/141d28960.h"
#include "unsorted/1427717f0.h"
#include "unsorted/144dd1920.h"

void sub_141c75040(struct s_142774d20_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v4, v7, v8, v9;
    void *v3;
    uint32_t v5, v6;
    uint8_t local_858[48];
    uint8_t local_828[2048];

    *(uint32_u *)&local_858[40] = 256;
    if (a3 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = a4 + v2;
            *(uint32_u *)(local_858 + v2 + 48) = *(uint32_u *)(v3 + 4);
            *(uint32_u *)(local_858 + v2 + 52) = *(uint32_u *)v3;
            v1 = v1 + 1;
        } while ((uint64_t)v3 + 8 != (uint64_t)a4 + ((uint64_t)a3 << 3));
    }
    v4 = (uint32_t)v1;
    *(uint32_u *)&local_858[44] = v1;
    sub_141d28960(local_828, local_858 + (v4 << 3) + 48, v4);
    v5 = *(uint32_u *)&local_858[44];
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (uint64_t)local_828;
        v8 = 0;
        v9 = v5;
        do {
            v8 = sub_144dd1920(v7, 8, (uint32_t)v8);
            v7 = v7 + 8;
            v9 = v9 - 1;
        } while (v9 != 0);
        v6 = v8 * 9;
    }
    sub_142774d20(a1, a2, ((v6 >> 11) ^ v6) * 0x8001);
    return;
}
