#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145764900.h"
#include "unsorted/1414c50b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_145764900(struct s_145764900_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v7;
    void *v5, *v6;

    v1 = clz32(a2 + 32);
    v2 = (uint32_t)0x80000000 >> ((uint8_t)v1 & 0x1f);
    v3 = v2 + a2;
    if (a1->f0x100_32 >= v3) {
        return;
    }
    v4 = (uint64_t)v2 << 3;
    v5 = (void *)sub_144f97130(v4);
    memset(v5, 0, v4);
    sfence();
    v6 = (void *)a1 + ((uint64_t)(26 - v1) << 3);
    v7 = *(uint64_u *)v6;
    *(uint64_u *)v6 = v7 == 0 ? (uint64_t)v5 : v7;
    if (-v7 != 0) {
        if (v5 != NULL) {
            sub_144d9c130(v5); return;
        }
    } else {
        v8 = a1->f0x100_32;
        a1->f0x100_32 = a2 == v8 ? v3 : v8;
        a1->f0x104_32 = a2;
    }
    return;
}
