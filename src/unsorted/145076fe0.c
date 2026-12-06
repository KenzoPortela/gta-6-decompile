#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145076fe0.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/145074600.h"
#include "unsorted/1452c9270.h"

int32_t sub_145076fe0(struct s_145076fe0_0 *a1)
{
    uint32_t v1;
    struct s_1452c9270_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (struct s_1452c9270_0 *)a1->f0x70_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        for (;;) {
            sub_1452c9270(v2);
            v2 = (void *)v2 + 80;
            v4 = v3 - 80;
            if (v3 == 80) break;
            v3 = v4;
        }
    }
    a1->f0x6c_32 = 0;
    a1->f0x20c_32 = 0;
    return 0;
}
