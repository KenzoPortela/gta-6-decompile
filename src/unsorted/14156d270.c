#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156d270.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/144d9dab0.h"

void sub_14156d270(void *a1, void *a2, uint64_t a3)
{
    struct s_14156d270_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if (*(uint64_u *)a2 != 0) {
        sub_140c31030(a2);
    }
    sub_140004b40(&g_1480122e8);
    v1 = *(ptr_u *)&g_148011fd8;
    if (v1->f0xc_32 != v1->f0x10_32) {
        *(uint64_u *)a2 = VCALL(a1, 2)(a1, a3);
    }
    sub_144d9dab0(&g_1480122e8); return;
}
