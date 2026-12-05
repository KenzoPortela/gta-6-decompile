#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaf250.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/141cd5210.h"

void sub_143eaf250(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_143eaf250_32 *v3;

    v1 = (uint32_t)sub_141cd5210(a2);
    v2 = *(ptr_u *)&g_14ab45eb8;
    *(uint32_u *)a1 = 0;
    v3 = *(ptr_u *)(v2 + v1 * 56 + 48);
    if (v3 != NULL) {
        *(uint32_u *)a1 = v3->f0x20_32;
    }
    return;
}
