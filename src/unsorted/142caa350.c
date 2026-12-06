#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142caa350.h"
#include "unsorted/14056e730.h"
#include "unsorted/14275b420.h"
#include "unsorted/144d9a260.h"

void sub_142caa350(void)
{
    struct s_142caa350_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9ec930;
    if (v1 == NULL) {
        *(uint64_u *)&g_14a9ec930 = 0;
        return;
    }
    if (v1->f0xa_16 != 0) {
        v2 = v1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_144d9c130(v1, 16);
    *(uint64_u *)&g_14a9ec930 = 0;
    return;
}
