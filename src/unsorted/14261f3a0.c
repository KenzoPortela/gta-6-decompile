#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14261f3a0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1425bef70.h"
#include "unsorted/144ea5b80.h"

void sub_14261f3a0(void *a1)
{
    void *v1;
    struct s_14261f3a0_32 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x54_32;
        v2->f0x54_32 = v3 - 1;
        if (v3 == 1) {
            sub_144ea5b80(&g_147676780, v2);
        }
    }
    sub_144ea5b80(&g_1476767c0, v1);
    *(uint64_u *)a1 = 0;
    return;
}
