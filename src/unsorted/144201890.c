#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144201890.h"
#include "unsorted/140ed4c80.h"

void sub_144201890(struct s_144201890_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = v4 + 8;
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        if (v5 == 8) {
            return;
        }
        v4 = v6;
        v5 = v5 - 8;
    }
    memmove(v4, v6, v2 + v3 - (uint64_t)v6);
    a1->f0xc_32 = a1->f0xc_32 - 1;
    return;
}
