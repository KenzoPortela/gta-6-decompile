#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14206a660.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1409962c0.h"
#include "unsorted/14111fb20.h"
#include "unsorted/144d9dab0.h"

void sub_14206a660(struct s_14206a660_0 *a1)
{
    struct s_14206a660_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4;
    struct s_14206a660_33 *v5;

    if (a1->f0x69a8_32 == 0) {
        return;
    }
    sub_140004b40(&g_14ab7f9a0);
    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 < 1) {
        sub_140996600(a1);
        sub_144d9dab0(&g_14ab7f9a0); return;
    }
    v3 = a1->f0x69a8_32;
    v4 = 0;
    do {
        v5 = *(ptr_u *)((void *)v1 + 8 + ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 1) + 588) << 4) + 8);
        if (v5 != NULL && (v5->f0x28_8 & 2) != 0 && v3 == v5->f0x10c_32) {
            sub_144d9dab0(&g_14ab7f9a0); return;
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    sub_140996600(a1);
    sub_144d9dab0(&g_14ab7f9a0); return;
}
