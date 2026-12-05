#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413328d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140aec130.h"
#include "unsorted/144d9dab0.h"

void sub_1413328d0(struct s_1413328d0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x5c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + (v2 << 1) + 84) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x5c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x5c_32 = 0;
    a1->f0x48_64 = 0x3000200010000;
    a1->f0x50_16 = 4;
    sub_144d9dab0(&g_14ab7f9a0); return;
}
