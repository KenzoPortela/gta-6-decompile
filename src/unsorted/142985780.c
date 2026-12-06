#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142985780.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/144d9a260.h"

void sub_142985780(void)
{
    uint64_t v1;
    struct s_142985780_32 *v2;

    v1 = *(uint64_u *)&g_148758420;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_148758428;
    if (v2 == NULL) {
        return;
    }
    sub_1401086f0(v2->f0x50_64);
    sub_144d9c130(v2, 112); return;
}
