#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f75500.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400552e0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141f75500(struct s_141f75500_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4, v6;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v4 + 1;
            v5 = v5 + (*(uint32_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 144) == 1);
            if (v2 == v6) break;
            v4 = v6;
        }
    } else {
        v5 = 0;
    }
    sub_144d9dab0(v1);
    return v5;
}
