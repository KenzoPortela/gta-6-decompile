#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14576b2e0.h"
#include "unsorted/1407d8c10.h"

void sub_14576b2e0(struct s_14576b2e0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)a1 + 40;
    v4 = v2;
    do {
        v5 = v3 + 8;
        if (*(uint64_u *)v3 == (uint64_t)a2) {
            memmove(v3, v5, (void *)a1 + v2 + 40 - (uint64_t)v5);
            a1->f0x24_32 = a1->f0x24_32 - 1;
            a1->f0xaa_8 = 1;
            return;
        }
        v3 = v5;
        v4 = v4 - 8;
    } while (v4 != 0);
    return;
}
