#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427f0fb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140638570.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1456be3e0.h"

void sub_1427f0fb0(struct s_1406385c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    sub_140004b40(&g_1478ac9a8);
    if (a3 < 32) {
        v1 = (uint32_t)sub_140638570(a1, a2) | ((uint32_t)1 << (a3 & 0x1f));
        sub_1456be3e0(a1, a2, v1);
    }
    sub_144d9dab0(&g_1478ac9a8); return;
}
