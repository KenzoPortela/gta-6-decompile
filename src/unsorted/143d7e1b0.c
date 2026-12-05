#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d7e1b0.h"
#include "unsorted/140307120.h"
#include "unsorted/144e341e0.h"
#include "unsorted/1454549e0.h"

void sub_143d7e1b0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_143d7e1b0_33 *v4;

    v1 = *(ptr_u *)&g_1499f7078;
    v2 = *(uint32_u *)&g_1499f7074;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_143d7e1b0_33 *)sub_144e34260(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 156));
        if (v4 != NULL) {
            sub_1454549e0(v4->f0x8_64, v4->f0x66_8);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}
