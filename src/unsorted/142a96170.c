#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a96170.h"
#include "unsorted/14056e730.h"
#include "unsorted/142a95d30.h"
#include "unsorted/144d9a260.h"

void sub_142a96170(struct s_142a96170_0 *a1, uint16_t a2)
{
    struct s_142a96170_0 *v1;
    uint16_t v2;
    uint64_t v3, v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1;
    do {
        v2 = v1->f0xa_16;
        if (v2 == 0) goto continue_b7;
        v3 = v1->f0x0_64;
        v4 = 0;
        do {
            sub_142a95d30(v3 + v4);
            v4 = v4 + 40;
        } while ((uint64_t)((uint32_t)v2 << 3) * 5 != v4);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b7:
        v1 = (void *)v1 + 64;
    } while ((uint64_t)v1 != ((uint32_t)a2 << 6) + (uint64_t)a1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
