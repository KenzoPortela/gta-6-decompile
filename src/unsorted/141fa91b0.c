#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fa91b0.h"
#include "unsorted/140155dd0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14512ab80.h"

void sub_141fa91b0(struct s_141fa91b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint16_t v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 23;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1 + v2;
        v4 = *(uint16_u *)(v3 + 90);
        if (v4 != 0) {
            sub_140155dd0(*(uint64_u *)(v3 + 80), v4);
        }
        v5 = *(uint16_u *)(v3 + 66);
        if (v5 != 0) {
            sub_140155dd0(*(uint64_u *)(v3 + 56), v5);
        }
        sub_14512ab80((void *)a1 + 16 + v2);
        v2 = v2 + 88;
    } while ((uint64_t)v1 * 88 != v2);
    a1->f0x0_64 = 23;
    return;
}
