#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c96d0.h"
#include "unsorted/140014650.h"
#include "unsorted/140747fe0.h"

int32_t sub_1455c96d0(struct s_1455c96d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    v1 = a1->f0x20_64;
    v2 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = v4 + 80;
            v3 = v3 + (*(uint32_u *)((v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0) + v4 + 64) == a2);
            v4 = v5;
        } while ((v2 << 4) + (v2 << 6) != v4);
    }
    return v3;
}
