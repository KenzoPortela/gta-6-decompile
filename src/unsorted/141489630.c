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
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    struct s_141489680_32 *v6;

    v1 = a1 + 32;
    v2 = 0;
    do {
        v3 = v1 + (v2 << 4);
        v4 = v3 + 8;
        if (*(uint16_u *)v4 == 0) goto continue_b2;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(*(uint64_u *)v3 + (v5 << 3));
            sub_1412dd4e0(v6);
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 1;
            if (v5 >= *(uint16_u *)v4) break;
        }
    continue_b2:
        *(uint16_u *)v4 = 0;
        v2 = v2 + 1;
    } while (v2 != 18);
    return;
}
