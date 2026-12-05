#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145385db0.h"

int8_t sub_145385db0(struct s_145385db0_0 *a1)
{
    uint8_t v1;
    struct s_145385db0_32 *v2;
    bool v3;

    v1 = 1;
    if (a1->f0x12d8_16 != 0 || a1->f0x12e0_8 != 0) {
        return v1;
    }
    v2 = (struct s_145385db0_32 *)a1->f0x1240_64;
    if (v2 == NULL) {
        return 0;
    }
    v1 = 0;
    while ((uint64_t)v2 != (uint64_t)a1 + 4680) {
        v3 = v2->f0x4_32 != -1;
        v1 = v3;
        if (v3) break;
        v2 = (struct s_145385db0_32 *)v2->f0x20_64;
        if (v2 == NULL) break;
    }
    return v1;
}
