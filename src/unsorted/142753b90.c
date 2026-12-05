#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142753b90.h"
#include "unsorted/140004850.h"
#include "unsorted/1403365c0.h"
#include "unsorted/144e89be0.h"

void sub_142753b90(void)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3;
    struct s_142753b90_33 *v4;

    v1 = *(uint32_u *)&g_1477d9074;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477d9078;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)(v2 + v3) + 32);
        if (v4 == NULL) goto continue_b5;
        v5 = v4->f0x5c_32;
        if ((~v5 & 0x3fffff) != 0) {
            sub_144e89be0(v5);
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
