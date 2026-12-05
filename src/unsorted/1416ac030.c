#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ac030.h"
#include "unsorted/1433368b0.h"
#include "unsorted/144d9a260.h"

void sub_1416ac030(struct s_1416ac030_0 *a1, uint16_t a2)
{
    struct s_1416ac030_0 *v1;
    struct s_1433368b0_0 *v2;
    uint32_t v3;
    uint64_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1;
    do {
        v2 = (struct s_1433368b0_0 *)v1->f0x18_64;
        v3 = v1->f0x14_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
            do {
                sub_1433368b0(v2);
                v2 = (void *)v2 + 48;
                v4 = v4 - 48;
            } while (v4 != 0);
            v2 = (struct s_1433368b0_0 *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != ((uint32_t)a2 << 5) + (uint64_t)a1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
