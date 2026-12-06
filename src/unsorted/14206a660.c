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
    void *v4;
    uint64_t v5;
    struct s_14206a660_33 *v6;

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
    v4 = (void *)v1 + 8;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + ((uint32_t)*(uint16_u *)((void *)v1 + (v5 << 1) + 588) << 4) + 8);
        if (v6 != NULL && (v6->f0x28_8 & 2) != 0 && v3 == v6->f0x10c_32) {
            sub_144d9dab0(&g_14ab7f9a0); return;
        }
        v5 = v5 + 1;
    } while ((uint64_t)v2 != v5);
    sub_140996600(a1);
    sub_144d9dab0(&g_14ab7f9a0); return;
}
