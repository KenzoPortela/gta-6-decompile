#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b43c00.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140329920.h"
#include "unsorted/140539770.h"
#include "unsorted/144d9dab0.h"

void sub_141b43c00(struct s_141b43c00_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3, v5;

    sub_140004b40(&g_149ab15c8);
    v1 = 0;
    do {
        v2 = *(ptr_u *)(g_149ab14c8 + v1);
        if (v2 == NULL) goto continue_b2;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                if (*(uint64_u *)((void *)a1 + v4 + 8) == (uint64_t)v2) goto continue_b2;
                v4 = v4 + 8;
            } while ((uint64_t)v3 << 3 != v4);
        }
        if ((uint8_t)VCALL(v2, 3)(v2, 0x3000)   == 0) goto continue_b2;
        v5 = a1->f0x4_32;
        if (v5 < a1->f0x0_32) {
            a1->f0x4_32 = v5 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v5 << 3) + 8) = v2;
        }
    continue_b2:
        v1 = v1 + 8;
    } while (v1 != 256);
    sub_144d9dab0(&g_149ab15c8); return;
}
