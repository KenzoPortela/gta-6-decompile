#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ee9b80.h"
#include "unsorted/140004b40.h"
#include "unsorted/14016bda0.h"
#include "unsorted/144d9dab0.h"

void sub_144ee9b80(struct s_144ee9b80_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    if (a1->f0x51_8 == 1) {
        sub_140004b40((void *)a1 + 16);
    }
    memset(a1->f0x0_64, 0, a1->f0x8_32);
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            v5 = v4 + 12;
            *(uint32_u *)v4 = *(uint32_u *)v5;
            *(uint32_u *)(v4 + 4) = *(uint32_u *)v5;
            *(uint32_u *)(v4 + 8) = 0;
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) break;
        }
    }
    if (a1->f0x51_8 != 0) {
        sub_144d9dab0((void *)a1 + 16); return;
    }
    return;
}
