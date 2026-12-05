#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142753d30.h"
#include "unsorted/140132370.h"
#include "unsorted/1403365c0.h"
#include "unsorted/142bf8980.h"

void sub_142753d30(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_142753d30_32 *v4;

    v1 = *(uint32_u *)&g_1477dee64;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477dee68;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if ((v4->f0x100_8 & 7) != 0) {
            sub_142bffef0(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
