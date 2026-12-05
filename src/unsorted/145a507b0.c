#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a507b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140521bf0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141cf05d0.h"
#include "unsorted/144d9dab0.h"

void sub_145a507b0(struct s_145a507b0_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_145a507b0_32 *v4;
    uint32_t v5;

    sub_140004b40(&g_147bc8290);
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_147bc8290); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 2648);
        v5 = v4->f0x1c4_32;
        if (v5 != 0 && ((a4 == 0) | (v5 == a4)) != 0) {
            sub_141cf05d0(v4, a2, a3, 16);
            v3 = a1->f0xb78_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    sub_144d9dab0(&g_147bc8290); return;
}
