#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae9f00.h"
#include "unsorted/1416aaf60.h"
#include "unsorted/144d9a260.h"

void sub_142ae9f00(struct s_142ae9f00_0 *a1, uint32_t a2)
{
    struct s_142ae9f00_0 *v1;
    uint16_t v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7;

    v1 = a1;
    do {
        v1->f0x8_64 = (uint64_t)&g_14632bad0;
        v2 = v1->f0x22_16;
        if (v2 == 0) goto continue_b9;
        v3 = (void *)v1->f0x18_64;
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            *(ptr_u *)(v5 + 8) = (void *)&g_14632bac0;
            *(uint32_u *)(v5 + 20) = 0;
            v6 = v5 + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
            if ((uint32_t)v2 << 6 == v4) break;
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b9:
        v1 = (void *)v1 + 48;
    } while ((uint64_t)v1 != (uint64_t)a2 * 48 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
