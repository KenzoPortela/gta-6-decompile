#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ea040.h"
#include "unsorted/140004b40.h"
#include "unsorted/140521bf0.h"
#include "unsorted/140989c90.h"
#include "unsorted/142aa2b90.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1456ea040(struct s_1456ea040_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1;

    sub_140004b40(&g_147bc8290);
    if ((int32_t)a1->f0xb78_32 > 0) {
        v1 = 0;
        for (;;) {
            sub_142aa3790(*(uint64_u *)((void *)a1 + (v1 << 3) + 2648), a2, a3);
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0xb78_32) break;
        }
    }
    return sub_144d9dab0(&g_147bc8290);
}
