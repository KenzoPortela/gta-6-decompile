#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14299f990.h"
#include "unsorted/1400f2190.h"

void sub_14299f990(struct s_14299f990_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;

    v1 = a1->f0x50_64;
    v2 = a1->f0x48_32 - 1;
    v3 = v2 & (uint32_t)a2;
    v4 = *(uint64_u *)(v1 + (v3 << 4));
    if (((v4 == a2) | (v4 == 0)) == 0) {
        do {
            v3 = (uint32_t)(((v3 << 4) + (v1 + 16) - v1) >> 4) & v2;
            v5 = *(uint64_u *)(v1 + (v3 << 4));
        } while (v5 != 0 && v5 != a2);
    }
    v6 = *(ptr_u *)(v1 + (v3 << 4) + 8);
    if (v6 == NULL) {
        return;
    }
    VCALL(v6, 1)(v6, a2, (void *)a1 + 8, v2); return;
}
