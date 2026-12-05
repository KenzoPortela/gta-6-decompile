#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142132f00.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/141254e70.h"

void sub_142132f00(struct s_142132f00_0 *a1, struct s_142132f00_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    uint32_t v5;
    struct s_140c05810_0 *v7;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x20_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint32_u *)v4;
        if (v5 == 0) goto continue_b9;
        v6 = v4 + 4;
        if (*(uint32_u *)v6 == 0 || *(uint32_u *)(v4 + 8) != 0x4a2cedb3) goto continue_b9;
        local_30 = 0;
        sub_141255580(&local_30, v5);
        v7 = (struct s_140c05810_0 *)local_30;
        if (v7 == NULL) goto continue_b9;
        if (sub_140c05810(v7, *(uint32_u *)v6, 1) != 0) {
            a1->f0xca_8 = 1;
        }
    continue_b9:
        v3 = v3 + 36;
    } while ((uint64_t)((uint32_t)v1 << 2) * 9 != v3);
    return;
}
