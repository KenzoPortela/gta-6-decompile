#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143819090.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/144e68150.h"

void sub_143819090(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143819090_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_143819090_33 *v6;

    v1 = (struct s_143819090_32 *)sub_144e68150(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x304_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (void *)v1->f0x308_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + v5);
        if (v6->f0x6c_16 == a3) break;
        v5 = v5 + 8;
        if ((uint64_t)v3 << 3 == v5) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = v6->f0x20_32;
    *(uint32_u *)a1 = v2;
    return;
}
