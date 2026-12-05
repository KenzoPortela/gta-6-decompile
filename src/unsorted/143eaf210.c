#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaf210.h"
#include "unsorted/140001000.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/141cd5210.h"

void sub_143eaf210(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_143eaf210_32 *v3;

    v1 = (uint32_t)sub_141cd5210(a2);
    v2 = *(ptr_u *)&g_14ab45eb8;
    *(uint64_u *)a1 = 0;
    v3 = *(ptr_u *)(v2 + v1 * 56 + 48);
    if (v3 != NULL) {
        *(uint64_u *)a1 = v3->f0x10_64;
    }
    return;
}
