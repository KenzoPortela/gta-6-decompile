#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142649ce0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_142649ce0(struct s_142649ce0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1 + 16;
    if (v1 != 0) {
        memcpy(v3, v2, v1);
    }
    if (((v2 == NULL) | (v3 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = a2;
    return;
}
