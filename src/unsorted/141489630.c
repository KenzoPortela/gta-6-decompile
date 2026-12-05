#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141489630.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400b0740.h"
#include "unsorted/14093bee0.h"
#include "unsorted/1412dd070.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f39000.h"

void sub_141489630(struct s_141489630_0 *a1)
{
    struct s_144f39000_1 *v1;

    sub_140004b40(a1);
    sub_141489680(a1);
    v1 = (struct s_144f39000_1 *)a1->f0x140_64;
    sub_1400b0740((void *)a1 + 320);
    sub_144f39000((void *)a1 + 320, v1, 0x3000);
    sub_144d9dab0(a1); return;
}

void sub_141489680(void *a1)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_141489680_32 *v5;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + 32 + (v1 << 4);
        v3 = (void *)(v2 + 8);
        if (*(uint16_u *)v3 == 0) goto continue_b2;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(*(uint64_u *)v2 + (v4 << 3));
            sub_1412dd4e0(v5);
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 1;
            if (v4 >= *(uint16_u *)v3) break;
        }
    continue_b2:
        *(uint16_u *)v3 = 0;
        v1 = v1 + 1;
    } while (v1 != 18);
    return;
}
