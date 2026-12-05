#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e8230.h"
#include "unsorted/140333c90.h"
#include "unsorted/140e76d90.h"
#include "unsorted/1457d1ec0.h"

void sub_1429e8230(struct s_1429e8230_0 *a1)
{
    int32_t v1;

    if (a1->f0x60_64 == 0) {
        sub_1457d1ec0(&g_146ddf668, 1, 615, 0x9457b0e6); return;
    }
    VCALL(a1, 12)(a1);
    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        a1->f0x68_32 = v1 - 1;
    }
    return;
}
